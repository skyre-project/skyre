// name: Setting_fSunUpdateThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9480 is the setting "fSunUpdateThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9480[];

extern "C" void sub_1417c6d20() {
    DestroySetting<IniSettings>(DAT_1420d9480);
}
