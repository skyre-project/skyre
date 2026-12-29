// name: Setting_fMaxAvoidanceRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4548 is the setting "fMaxAvoidanceRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4548[];

extern "C" void sub_1417b6f50() {
    DestroySetting<IniSettings>(fMaxAvoidanceRadius_Pathfinding_Setting);
}
