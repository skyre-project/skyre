// name: Setting_fWarpMaxTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8240 is the setting "fWarpMaxTime:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fWarpMaxTime_Pathfinding[];

extern "C" void sub_14179e040() {
    DestroySetting<IniSettings>(Setting_fWarpMaxTime_Pathfinding);
}
