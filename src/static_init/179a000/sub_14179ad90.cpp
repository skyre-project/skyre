// name: Setting_bDebugFlyingMountLeash_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7560 is the setting "bDebugFlyingMountLeash:Debug")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7560[];

extern "C" void sub_14179ad90() {
    DestroySetting<IniSettings>(DAT_1420b7560);
}
