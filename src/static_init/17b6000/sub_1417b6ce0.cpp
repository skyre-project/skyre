// name: Setting_fTotalDisplacementThresholdRadiusMult_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4450 is the setting "fTotalDisplacementThresholdRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4450[];

extern "C" void sub_1417b6ce0() {
    DestroySetting<IniSettings>(fTotalDisplacementThresholdRadiusMult_Pathfinding_Setting);
}
