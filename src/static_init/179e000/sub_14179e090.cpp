// name: Setting_fWarpPathOffset_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8228 is the setting "fWarpPathOffset:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fWarpPathOffset_Pathfinding[];

extern "C" void sub_14179e090() {
    DestroySetting<IniSettings>(Setting_fWarpPathOffset_Pathfinding);
}
