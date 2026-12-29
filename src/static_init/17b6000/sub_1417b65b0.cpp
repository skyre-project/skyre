// name: Setting_fWaterTriangleCostMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4148 is the setting "fWaterTriangleCostMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4148[];

extern "C" void sub_1417b65b0() {
    DestroySetting<IniSettings>(fWaterTriangleCostMultiplier_Pathfinding_Setting);
}
