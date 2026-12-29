// name: Setting_iWarpMaxPathFailureCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81f8 is the setting "iWarpMaxPathFailureCount:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b81f8[];

extern "C" void sub_14179e130() {
    DestroySetting<IniSettings>(iWarpMaxPathFailureCount_Pathfinding_Setting);
}
