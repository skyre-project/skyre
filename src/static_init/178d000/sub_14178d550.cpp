// name: Setting_bGlobalNavMeshCheck_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3038 is the setting "bGlobalNavMeshCheck:NavMeshGeneration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3038[];

extern "C" void sub_14178d550() {
    DestroySetting<IniSettings>(bGlobalNavMeshCheck_NavMeshGeneration_Setting);
}
