// name: Setting_fDefaultAvoidBoxAvoidNodeRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d49d8 is the setting "fDefaultAvoidBoxAvoidNodeRadius:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d49d8[];
extern "C" void dtor_1417b77b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f52e0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d49d8);
    atexit(dtor_1417b77b0);
}
