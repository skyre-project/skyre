// name: Setting_fSprintDistToPathThresholdRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8198 is the setting "fSprintDistToPathThresholdRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8198[];

extern "C" void sub_14179de20() {
    DestroySetting<IniSettings>(fSprintDistToPathThresholdRadiusMult_Pathfinding_Setting);
}
