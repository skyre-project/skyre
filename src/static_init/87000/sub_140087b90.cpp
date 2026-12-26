// name: Setting_bGlobalNavMeshCheckDeleteWarningTriangles_NavMeshGeneration_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3050 is the setting "bGlobalNavMeshCheckDeleteWarningTriangles:NavMeshGeneration")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3050[];
extern "C" void dtor_14178d5a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140087b90() throw(...) {
    AddSetting<IniSettings>(DAT_1420b3050);
    atexit(dtor_14178d5a0);
}
