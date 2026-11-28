// ---------------------------------------------------------------------------
// display_waterfall.cpp
//
// The waterfall-view drawing code. The waterfall is a 16-bit-per-pixel
// static buffer that holds recent sweep history; each sweep scrolls it up
// and writes the newest row at the bottom.
//
// Depends on: scan_state.h (globals, layout constants).
// Depended on by: RFScanner.cpp (setup/loop), display_common.cpp (eraseCursor).
// ---------------------------------------------------------------------------

#include "scan_state.h"
#include <string.h>

// Clears the waterfall buffer to white. Returns true (allocation is static,
// so it never fails).
bool waterfallInit()
{
    memset(wfBuffer, 0xFF, sizeof(wfBuffer));   // 0xFFFF = white
    wfReady = true;
    return wfReady;
}

// Marks the waterfall buffer as not ready (static buffer, nothing to free).
void waterfallDestroy()
{
    wfReady = false;
}

// Pushes the waterfall history to the screen.
void waterfallPush()
{
    if (wfReady) tft.drawRGBBitmap(GRAPH_LEFT, INNER_TOP, wfBuffer, WF_W, WF_H);
}

// Scrolls history up by one sweep and adds the newest sweep at the bottom.
// The history is recorded every sweep, but only pushed to the screen when
// the waterfall view is actually showing (to avoid wasted work in bar mode).
void waterfallStep()
{
    if (!wfReady) return;

    memmove(wfBuffer,
            wfBuffer + WF_ROW_PX * WF_W,
            (WF_H - WF_ROW_PX) * WF_W * sizeof(uint16_t));

    for (int ch = 0; ch < WF_W; ch++)
    {
        uint16_t c = (activity[ch] > 0.0f) ? activityColor(activity[ch]) : ST77XX_WHITE;

        for (int r = 0; r < WF_ROW_PX; r++)
        {
            wfBuffer[(WF_H - WF_ROW_PX + r) * WF_W + ch] = c;
        }
    }

    if (viewMode == VIEW_WATERFALL) waterfallPush();
}

// Full waterfall screen: frame plus the history buffer.
void drawWaterfallScreen()
{
    drawFrameOnly();
    waterfallPush();
}
