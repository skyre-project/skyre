// name: Setting_bEnableFriendHenchman_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6170 is the setting "bEnableFriendHenchman:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6170[];

extern "C" void sub_141795150() {
    DestroySetting<IniSettings>(DAT_1420b6170);
}
