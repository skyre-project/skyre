// name: RegisterINIPrefSettingStaticInit  // src: GUESS (confidence: medium) (installs a Setting vtable into a global, calls INIPrefSettingCollection singleton's virtual registra)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3158[];

extern "C" void sub_14178d650() {
    DestroySetting<IniPrefSettings>(fCoverSideLowAlpha_NavMesh_Setting);
}
