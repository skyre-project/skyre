// name: Setting_fAvoidNodeCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d45c0 is the setting "fAvoidNodeCost:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d45c0[];

extern "C" void sub_1417b6e60() {
    DestroySetting<IniSettings>(DAT_1420d45c0);
}
