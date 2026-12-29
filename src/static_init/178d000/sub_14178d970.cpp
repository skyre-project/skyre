// name: StaticInit_SettingT_INIPrefSettingCollection  // src: GUESS (confidence: medium) (sets a SettingT vptr into a global, registers it with the INIPref collection singleton via vfunc+0x1)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30e0[];

extern "C" void sub_14178d970() {
    DestroySetting<IniPrefSettings>(fTriangleHighAlpha_NavMesh_Setting);
}
