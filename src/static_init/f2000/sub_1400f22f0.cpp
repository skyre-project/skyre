// name: Setting_fMaxFitnessMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4198 is the setting "fMaxFitnessMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4198[];
extern "C" void dtor_1417b6650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f22f0() throw(...) {
    AddSetting<IniSettings>(fMaxFitnessMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b6650);
}
