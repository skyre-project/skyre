// name: RegisterINIPrefSetting  // src: GUESS (confidence: low) (static init stores a Setting vtable, fetches INIPrefSettingCollection singleton, virtual call regist)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3188[];

extern "C" void sub_14178d880() {
    DestroySetting<IniPrefSettings>(fObstacleAlpha_NavMesh_Setting);
}
