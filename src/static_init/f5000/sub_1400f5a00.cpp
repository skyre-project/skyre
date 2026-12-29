// name: Setting_fPOVSmootherAvoidNodeCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4b88 is the setting "fPOVSmootherAvoidNodeCost:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4b88[];
extern "C" void dtor_1417b79c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5a00() throw(...) {
    AddSetting<IniSettings>(fPOVSmootherAvoidNodeCost_Pathfinding_Setting);
    atexit(dtor_1417b79c0);
}
