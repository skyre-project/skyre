// name: Setting_iFindMaxSpeedMinIterationCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3fb8 is the setting "iFindMaxSpeedMinIterationCount:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3fb8[];

extern "C" void sub_1417b61a0() {
    DestroySetting<IniSettings>(DAT_1420d3fb8);
}
