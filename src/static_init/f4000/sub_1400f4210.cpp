// name: Setting_fMaxCollisionTime_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d47b0 is the setting "fMaxCollisionTime:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fMaxCollisionTime_Pathfinding[];
extern "C" void dtor_1417b7390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f4210() throw(...) {
    AddSetting<IniSettings>(Setting_fMaxCollisionTime_Pathfinding);
    atexit(dtor_1417b7390);
}
