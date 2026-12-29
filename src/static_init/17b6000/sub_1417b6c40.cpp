// name: Setting_fDefaultAvoidNodeCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4480 is the setting "fDefaultAvoidNodeCost:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4480[];

extern "C" void sub_1417b6c40() {
    DestroySetting<IniSettings>(fDefaultAvoidNodeCost_Pathfinding_Setting);
}
