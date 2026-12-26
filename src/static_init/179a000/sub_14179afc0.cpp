// name: Setting_bInstantLevelUp_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71b0 is the setting "bInstantLevelUp:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b71b0[];

extern "C" void sub_14179afc0() {
    DestroySetting<IniSettings>(DAT_1420b71b0);
}
