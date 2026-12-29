// name: Setting_bUseNavMeshForMovement_Actor_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6c78 is the setting "bUseNavMeshForMovement:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c78[];
extern "C" void dtor_141798790();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1580() throw(...) {
    AddSetting<IniSettings>(bUseNavMeshForMovement_Actor_Setting);
    atexit(dtor_141798790);
}
