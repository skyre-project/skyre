// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: low) (sets a vtable on a global, virtual-dispatches on the INIPrefSettingCollection singleton, then calls )
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3068[];

extern "C" void sub_14178d8d0() {
    DestroySetting<IniPrefSettings>(fPointSize_NavMesh_Setting);
}
