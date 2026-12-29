// name: Setting_fMinCollisionTime_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4798 is the setting "fMinCollisionTime:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4798[];
extern "C" void dtor_1417b73e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f4290() throw(...) {
    AddSetting<IniSettings>(fMinCollisionTime_Pathfinding_Setting);
    atexit(dtor_1417b73e0);
}
