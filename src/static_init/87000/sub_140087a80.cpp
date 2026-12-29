// name: Setting_uNavmeshTriangleCountWarnThreshold_NavMeshGeneration_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3008 is the setting "uNavmeshTriangleCountWarnThreshold:NavMeshGeneration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3008[];
extern "C" void dtor_14178d4f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140087a80() throw(...) {
    AddSetting<IniSettings>(uNavmeshTriangleCountWarnThreshold_NavMeshGeneration_Setting);
    atexit(dtor_14178d4f0);
}
