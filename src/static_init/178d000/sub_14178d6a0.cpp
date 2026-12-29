// name: RegisterINIPrefSettingGlobal  // src: GUESS (confidence: low) (static initializer; gets INIPrefSettingCollection singleton, registers setting via vfunc +0x10, then)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3098[];

extern "C" void sub_14178d6a0() {
    DestroySetting<IniPrefSettings>(fEdgeDistFromVert_NavMesh_Setting);
}
