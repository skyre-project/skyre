// name: Setting_fMinFrictionSpeed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3f00 is the setting "fMinFrictionSpeed:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fMinFrictionSpeed_Pathfinding[];

extern "C" void sub_1417b5ec0() {
    DestroySetting<IniSettings>(Setting_fMinFrictionSpeed_Pathfinding);
}
