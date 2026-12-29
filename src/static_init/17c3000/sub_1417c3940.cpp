// name: Setting_fGlobalBrightnessBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7628 is the setting "fGlobalBrightnessBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7628[];

extern "C" void sub_1417c3940() {
    DestroySetting<IniSettings>(fGlobalBrightnessBoost_Display_Setting);
}
