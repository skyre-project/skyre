// name: Setting_fMaxDistFromPathRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3e88 is the setting "fMaxDistFromPathRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3e88[];

extern "C" void sub_1417b5e20() {
    DestroySetting<IniSettings>(fMaxDistFromPathRadiusMult_Pathfinding_Setting);
}
