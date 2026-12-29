// name: Setting_bRebuildPathIfSmootherFailed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4240 is the setting "bRebuildPathIfSmootherFailed:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4240[];

extern "C" void sub_1417b6700() {
    DestroySetting<IniSettings>(bRebuildPathIfSmootherFailed_Pathfinding_Setting);
}
