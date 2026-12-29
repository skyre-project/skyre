// name: Setting_fMaxDistanceMoved_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d44e8 is the setting "fMaxDistanceMoved:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d44e8[];

extern "C" void sub_1417b70e0() {
    DestroySetting<IniSettings>(fMaxDistanceMoved_Pathfinding_Setting);
}
