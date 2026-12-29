// name: Setting_fAvoidanceTimeDelta_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4560 is the setting "fAvoidanceTimeDelta:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4560[];

extern "C" void sub_1417b6f00() {
    DestroySetting<IniSettings>(fAvoidanceTimeDelta_Pathfinding_Setting);
}
