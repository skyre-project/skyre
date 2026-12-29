// name: Setting_fMinFailureDistance_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8258 is the setting "fMinFailureDistance:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8258[];

extern "C" void sub_14179dff0() {
    DestroySetting<IniSettings>(fMinFailureDistance_Pathfinding_Setting);
}
