// name: Setting_bUseStraightLineCheckFirst_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d41f8 is the setting "bUseStraightLineCheckFirst:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_bUseStraightLineCheckFirst_Pathfinding[];

extern "C" void sub_1417b6890() {
    DestroySetting<IniSettings>(Setting_bUseStraightLineCheckFirst_Pathfinding);
}
