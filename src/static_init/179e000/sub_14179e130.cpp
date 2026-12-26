// name: Setting_iWarpMaxPathFailureCount_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81f8 is the setting "iWarpMaxPathFailureCount:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b81f8[];

extern "C" void sub_14179e130() {
    DestroySetting<IniSettings>(DAT_1420b81f8);
}
