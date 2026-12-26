// name: Setting_fStaticPathTangentSmoothingFactor_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d58 is the setting "fStaticPathTangentSmoothingFactor:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3d58[];

extern "C" void sub_1417b5c00() {
    DestroySetting<IniSettings>(DAT_1420d3d58);
}
