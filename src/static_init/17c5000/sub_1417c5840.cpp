// name: Setting_bEnableSnowRimLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e30 is the setting "bEnableSnowRimLighting:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e30[];

extern "C" void sub_1417c5840() {
    DestroySetting<IniSettings>(bEnableSnowRimLighting_Display_Setting);
}
