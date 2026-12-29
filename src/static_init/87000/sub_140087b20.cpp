// name: Setting_bGlobalNavMeshCheck_NavMeshGeneration_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3038 is the setting "bGlobalNavMeshCheck:NavMeshGeneration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3038[];
extern "C" void dtor_14178d550();
extern "C" int atexit(void (*)());

extern "C" void sub_140087b20() throw(...) {
    AddSetting<IniSettings>(bGlobalNavMeshCheck_NavMeshGeneration_Setting);
    atexit(dtor_14178d550);
}
