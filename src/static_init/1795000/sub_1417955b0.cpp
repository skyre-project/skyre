// name: Setting_bUseHardDriveCache_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5de0 is the setting "bUseHardDriveCache:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5de0[];

extern "C" void sub_1417955b0() {
    DestroySetting<IniSettings>(DAT_1420b5de0);
}
