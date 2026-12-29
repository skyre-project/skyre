// name: Setting_uMainMenuMusicAttnmB_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2e0 is the setting "uMainMenuMusicAttnmB:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2e0[];

extern "C" void sub_1417a86a0() {
    DestroySetting<IniSettings>(uMainMenuMusicAttnmB_General_Setting);
}
