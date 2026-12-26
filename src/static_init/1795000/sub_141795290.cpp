// name: Setting_bPauseWhenConstrained_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58d0 is the setting "bPauseWhenConstrained:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b58d0[];

extern "C" void sub_141795290() {
    DestroySetting<IniSettings>(DAT_1420b58d0);
}
