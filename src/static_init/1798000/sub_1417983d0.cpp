// name: Setting_bDisableAllGore_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a10 is the setting "bDisableAllGore:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6a10[];

extern "C" void sub_1417983d0() {
    DestroySetting<IniSettings>(DAT_1420b6a10);
}
