// name: Setting_fMinStairSpeed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81c8 is the setting "fMinStairSpeed:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b81c8[];

extern "C" void sub_14179de90() {
    DestroySetting<IniSettings>(fMinStairSpeed_Pathfinding_Setting);
}
