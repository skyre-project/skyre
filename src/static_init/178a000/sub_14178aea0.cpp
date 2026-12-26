// name: Setting_iPathRequestsAllowedPerFrame_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ea8 is the setting "iPathRequestsAllowedPerFrame:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ea8[];

extern "C" void sub_14178aea0() {
    DestroySetting<IniSettings>(DAT_1420b0ea8);
}
