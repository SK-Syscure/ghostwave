#include <Arduino.h>

#include "Menu.h"
#include "rfscanner/RFScanner.h"

enum Mode
{
    MODE_RF_SCANNER = 0,
    // MODE_SUBGHZ and MODE_IR to be added later
};

Mode selectedMode;

void setup()
{
    Serial.begin(115200);

    menuSetup();

    int selection = menuSelect();

    selectedMode = static_cast<Mode>(selection);

    if (selectedMode == MODE_RF_SCANNER)
    {
        rfScannerSetup();
    }
}

void loop()
{
    if (selectedMode == MODE_RF_SCANNER)
    {
        if (rfScannerLoop())
        {
            menuSetup();
            selectedMode = static_cast<Mode>(menuSelect());

            if (selectedMode == MODE_RF_SCANNER)
            {
                rfScannerSetup();
            }
        }
    }
}
