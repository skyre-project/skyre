// name: Setting_fFilteringAlphaThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8fe0 is the setting "fFilteringAlphaThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8fe0[];

extern "C" void sub_1417c6010() {
    DestroySetting<IniSettings>(DAT_1420d8fe0);
}
