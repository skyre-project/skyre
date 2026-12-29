// name: Setting_bUseMovementBlockedPackage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a58 is the setting "bUseMovementBlockedPackage:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a58[];

extern "C" void sub_141798740() {
    DestroySetting<IniSettings>(bUseMovementBlockedPackage_General_Setting);
}
