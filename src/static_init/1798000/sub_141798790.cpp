// name: Setting_bUseNavMeshForMovement_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c78 is the setting "bUseNavMeshForMovement:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c78[];

extern "C" void sub_141798790() {
    DestroySetting<IniSettings>(bUseNavMeshForMovement_Actor_Setting);
}
