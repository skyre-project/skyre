// name: Setting_sMainMenuMusic_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2b0 is the setting "sMainMenuMusic:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2b0[];

extern "C" void sub_1417a85e0() {
    DestroySetting<IniSettings>(sMainMenuMusic_General_Setting);
}
