// name: Setting_fMaxDistanceFromNavmeshMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4bf0 is the setting "fMaxDistanceFromNavmeshMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4bf0[];
extern "C" void dtor_1417b7a60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5ac0() throw(...) {
    AddSetting<IniSettings>(fMaxDistanceFromNavmeshMult_Pathfinding_Setting);
    atexit(dtor_1417b7a60);
}
