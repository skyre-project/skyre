// name: Setting_bUseTaskletsToRecomputeBounds_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b31b8 is the setting "bUseTaskletsToRecomputeBounds:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b31b8[];

extern "C" void sub_14178da70() {
    DestroySetting<IniSettings>(bUseTaskletsToRecomputeBounds_Pathfinding_Setting);
}
