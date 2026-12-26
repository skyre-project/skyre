// name: Setting_fMinDist_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3ed0 is the setting "fMinDist:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3ed0[];

extern "C" void sub_1417b5e70() {
    DestroySetting<IniSettings>(DAT_1420d3ed0);
}
