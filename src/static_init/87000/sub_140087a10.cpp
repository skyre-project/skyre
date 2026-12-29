// name: Setting_uNavmeshTriangleCountInteriorWarnThreshold_NavMeshGeneration_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3020 is the setting "uNavmeshTriangleCountInteriorWarnThreshold:NavMeshGeneration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3020[];
extern "C" void dtor_14178d4a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140087a10() throw(...) {
    AddSetting<IniSettings>(uNavmeshTriangleCountInteriorWarnThreshold_NavMeshGeneration_Setting);
    atexit(dtor_14178d4a0);
}
