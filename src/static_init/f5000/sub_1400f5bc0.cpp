// name: Setting_fDefaultPreferredFactor_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c58 is the setting "fDefaultPreferredFactor:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4c58[];
extern "C" void dtor_1417b7b00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5bc0() throw(...) {
    AddSetting<IniSettings>(fDefaultPreferredFactor_Pathfinding_Setting);
    crt_atexit(dtor_1417b7b00);
}
