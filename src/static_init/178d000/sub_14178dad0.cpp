// name: Setting_bBackgroundNavmeshUpdate_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3208 is the setting "bBackgroundNavmeshUpdate:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3208[];

extern "C" void sub_14178dad0() {
    DestroySetting<IniSettings>(bBackgroundNavmeshUpdate_Pathfinding_Setting);
}
