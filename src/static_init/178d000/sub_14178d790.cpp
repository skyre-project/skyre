// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (sets a SettingT vtable on a global, gets INIPrefSettingCollection singleton, calls its virtual +0x10)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3110[];

extern "C" void sub_14178d790() {
    DestroySetting<IniPrefSettings>(fEdgeLowAlpha_NavMesh_Setting);
}
