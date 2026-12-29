// name: Setting_fMinAvoidanceRadius_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4530 is the setting "fMinAvoidanceRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4530[];

extern "C" void sub_1417b7090() {
    DestroySetting<IniSettings>(fMinAvoidanceRadius_Pathfinding_Setting);
}
