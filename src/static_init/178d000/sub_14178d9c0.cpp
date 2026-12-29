// name: InitINIPrefSettingGlobal  // src: GUESS (confidence: medium) (sets a Setting vtable into a global, registers it via INIPrefSettingCollection singleton vfunc+0x10,)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30c8[];

extern "C" void sub_14178d9c0() {
    DestroySetting<IniPrefSettings>(fTriangleLowAlpha_NavMesh_Setting);
}
