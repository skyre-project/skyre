// name: Setting_fMaxEdgeLength_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4130 is the setting "fMaxEdgeLength:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4130[];
extern "C" void dtor_1417b64c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f2070() throw(...) {
    AddSetting<IniSettings>(fMaxEdgeLength_Pathfinding_Setting);
    crt_atexit(dtor_1417b64c0);
}
