// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (fetches INIPrefSettingCollection singleton, virtual call registers the global setting, then a cleanu)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3128[];

extern "C" void sub_14178d740() {
    DestroySetting<IniPrefSettings>(fEdgeHighAlpha_NavMesh_Setting);
}
