// name: Setting_fMaxDistanceMoved_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4500 is the setting "fMaxDistanceMoved:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4500[];

extern "C" void sub_1417b6fa0() {
    DestroySetting<IniSettings>(DAT_1420d4500);
}
