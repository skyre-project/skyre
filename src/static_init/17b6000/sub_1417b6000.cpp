// name: Setting_fShortPathRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e40 is the setting "fShortPathRadiusMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fShortPathRadiusMult_Pathfinding[];

extern "C" void sub_1417b6000() {
    DestroySetting<IniSettings>(Setting_fShortPathRadiusMult_Pathfinding);
}
