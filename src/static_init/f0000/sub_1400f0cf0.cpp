// name: Setting_fLedgeJumpHeightBuffer_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3d70 is the setting "fLedgeJumpHeightBuffer:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3d70[];
extern "C" void dtor_1417b5bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0cf0() throw(...) {
    AddSetting<IniSettings>(fLedgeJumpHeightBuffer_Pathfinding_Setting);
    atexit(dtor_1417b5bb0);
}
