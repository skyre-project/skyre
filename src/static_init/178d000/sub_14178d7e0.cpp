// name: INIPrefSettingCollection_RegisterStaticSetting  // src: GUESS (confidence: low) (stores a Setting vtable into a global, adds it to the INIPref collection via vfunc+0x10, then finali)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3080[];

extern "C" void sub_14178d7e0() {
    DestroySetting<IniPrefSettings>(fEdgeThickness_NavMesh_Setting);
}
