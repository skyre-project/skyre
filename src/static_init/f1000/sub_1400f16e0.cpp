// name: Setting_fShortPathRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3e40 is the setting "fShortPathRadiusMult:Pathfinding")
#include "types/SettingInit.h"
extern "C" char Setting_fShortPathRadiusMult_Pathfinding[];
extern "C" void dtor_1417b6000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f16e0() throw(...) {
    AddSetting<IniSettings>(Setting_fShortPathRadiusMult_Pathfinding);
    atexit(dtor_1417b6000);
}
