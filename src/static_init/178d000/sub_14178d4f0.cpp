// name: Setting_uNavmeshTriangleCountWarnThreshold_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3008 is the setting "uNavmeshTriangleCountWarnThreshold:NavMeshGeneration")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3008[];

extern "C" void sub_14178d4f0() {
    DestroySetting<IniSettings>(DAT_1420b3008);
}
