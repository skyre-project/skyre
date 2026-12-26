// name: Setting_uNavmeshTriangleCountInteriorWarnThreshold_NavMeshGeneration_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3020 is the setting "uNavmeshTriangleCountInteriorWarnThreshold:NavMeshGeneration")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3020[];

extern "C" void sub_14178d4a0() {
    DestroySetting<IniSettings>(DAT_1420b3020);
}
