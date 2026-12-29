// name: Setting_fPathToAnimLengthMaxMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4ab8 is the setting "fPathToAnimLengthMaxMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4ab8[];

extern "C" void sub_1417b7940() {
    DestroySetting<IniSettings>(fPathToAnimLengthMaxMultiplier_Pathfinding_Setting);
}
