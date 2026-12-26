// name: Setting_fMinimalUsePathingCost_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3dc0 is the setting "fMinimalUsePathingCost:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3dc0[];

extern "C" void sub_1417b5ca0() {
    DestroySetting<IniSettings>(DAT_1420d3dc0);
}
