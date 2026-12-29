// name: Setting_bUseHardDriveCache_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5de0 is the setting "bUseHardDriveCache:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5de0[];

extern "C" void sub_1417955b0() {
    DestroySetting<IniSettings>(bUseHardDriveCache_General_Setting);
}
