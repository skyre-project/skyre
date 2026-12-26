// name: Setting_fMinFrictionSpeed_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3f00 is the setting "fMinFrictionSpeed:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fMinFrictionSpeed_Pathfinding[];
extern "C" void dtor_1417b5ec0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f14e0() throw(...) {
    AddSetting<IniSettings>(Setting_fMinFrictionSpeed_Pathfinding);
    atexit(dtor_1417b5ec0);
}
