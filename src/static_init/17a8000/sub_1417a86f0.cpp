// name: Setting_uMainMenuMusicFadeTimeMS_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb2c8 is the setting "uMainMenuMusicFadeTimeMS:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb2c8[];

extern "C" void sub_1417a86f0() {
    DestroySetting<IniSettings>(DAT_1420bb2c8);
}
