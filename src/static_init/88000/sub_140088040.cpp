// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (registers global DAT_1420b3188 with INIPrefSettingCollection singleton, then atexit-cleans up)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3188[];
extern "C" void dtor_14178d880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088040() throw(...) {
    AddSetting<IniPrefSettings>(fObstacleAlpha_NavMesh_Setting);
    atexit(dtor_14178d880);
}
