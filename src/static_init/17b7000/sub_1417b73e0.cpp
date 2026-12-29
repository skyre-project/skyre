// name: Setting_fMinCollisionTime_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4798 is the setting "fMinCollisionTime:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4798[];

extern "C" void sub_1417b73e0() {
    DestroySetting<IniSettings>(fMinCollisionTime_Pathfinding_Setting);
}
