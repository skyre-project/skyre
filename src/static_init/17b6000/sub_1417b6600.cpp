// name: Setting_fWaterTriangleCrossingCostMultiplier_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4160 is the setting "fWaterTriangleCrossingCostMultiplier:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4160[];

extern "C" void sub_1417b6600() {
    DestroySetting<IniSettings>(DAT_1420d4160);
}
