// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (sets a global setting vtable, registers it via INIPrefSettingCollection singleton vtable slot 0x10, )
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30f8[];

extern "C" void sub_14178d920() {
    DestroySetting<IniPrefSettings>(fTriangleFullAlpha_NavMesh_Setting);
}
