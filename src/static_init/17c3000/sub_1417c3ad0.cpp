// name: Setting_fGlobalMapBrightnessBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d48 is the setting "fGlobalMapBrightnessBoost:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d48[];

extern "C" void sub_1417c3ad0() {
    DestroySetting<IniSettings>(DAT_1420d7d48);
}
