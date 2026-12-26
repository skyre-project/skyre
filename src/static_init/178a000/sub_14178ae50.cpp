// name: Setting_iMaxPathRequestsPerFrameTracked_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0ec0 is the setting "iMaxPathRequestsPerFrameTracked:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ec0[];

extern "C" void sub_14178ae50() {
    DestroySetting<IniSettings>(DAT_1420b0ec0);
}
