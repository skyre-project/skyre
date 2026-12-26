// name: Setting_fTAALowFreq_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c50 is the setting "fTAALowFreq:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8c50[];

extern "C" void sub_1417c5510() {
    DestroySetting<IniSettings>(DAT_1420d8c50);
}
