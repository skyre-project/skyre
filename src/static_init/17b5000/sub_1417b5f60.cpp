// name: Setting_fMinTimeToNextPoint_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3ee8 is the setting "fMinTimeToNextPoint:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3ee8[];

extern "C" void sub_1417b5f60() {
    DestroySetting<IniSettings>(fMinTimeToNextPoint_Pathfinding_Setting);
}
