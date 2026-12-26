// name: Setting_bGlobalNavMeshCheckDeleteWarningTriangles_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3050 is the setting "bGlobalNavMeshCheckDeleteWarningTriangles:NavMeshGeneration")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3050[];

extern "C" void sub_14178d5a0() {
    DestroySetting<IniSettings>(DAT_1420b3050);
}
