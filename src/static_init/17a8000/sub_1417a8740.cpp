// name: Setting_uModMenuMusicAttnmB_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2f8 is the setting "uModMenuMusicAttnmB:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb2f8[];

extern "C" void sub_1417a8740() {
    DestroySetting<IniSettings>(DAT_1420bb2f8);
}
