// name: Setting_fSprintAccelerationMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8180 is the setting "fSprintAccelerationMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8180[];

extern "C" void sub_14179dd80() {
    DestroySetting<IniSettings>(fSprintAccelerationMult_Pathfinding_Setting);
}
