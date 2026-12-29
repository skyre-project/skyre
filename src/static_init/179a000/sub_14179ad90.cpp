// name: Setting_bDebugFlyingMountLeash_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7560 is the setting "bDebugFlyingMountLeash:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7560[];

extern "C" void sub_14179ad90() {
    DestroySetting<IniSettings>(bDebugFlyingMountLeash_Debug_Setting);
}
