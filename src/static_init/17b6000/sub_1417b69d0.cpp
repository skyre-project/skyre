// name: Setting_iMaxObstacleBuildPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4318 is the setting "iMaxObstacleBuildPerFrame:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4318[];

extern "C" void sub_1417b69d0() {
    DestroySetting<IniSettings>(iMaxObstacleBuildPerFrame_Pathfinding_Setting);
}
