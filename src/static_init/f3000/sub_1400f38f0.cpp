// name: Setting_fMaxTimeBlockedByActors_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4590 is the setting "fMaxTimeBlockedByActors:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4590[];
extern "C" void dtor_1417b6ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f38f0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4590);
    atexit(dtor_1417b6ff0);
}
