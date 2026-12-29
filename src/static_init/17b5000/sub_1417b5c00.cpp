// name: Setting_fStaticPathTangentSmoothingFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d58 is the setting "fStaticPathTangentSmoothingFactor:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3d58[];

extern "C" void sub_1417b5c00() {
    DestroySetting<IniSettings>(fStaticPathTangentSmoothingFactor_Pathfinding_Setting);
}
