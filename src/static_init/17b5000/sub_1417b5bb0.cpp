// name: Setting_fLedgeJumpHeightBuffer_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d70 is the setting "fLedgeJumpHeightBuffer:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3d70[];

extern "C" void sub_1417b5bb0() {
    DestroySetting<IniSettings>(DAT_1420d3d70);
}
