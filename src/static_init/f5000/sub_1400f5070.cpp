// name: Setting_fNavmeshBoundsMinTimeOfImpact_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4970 is the setting "fNavmeshBoundsMinTimeOfImpact:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4970[];
extern "C" void dtor_1417b76a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5070() throw(...) {
    AddSetting<IniSettings>(fNavmeshBoundsMinTimeOfImpact_Pathfinding_Setting);
    atexit(dtor_1417b76a0);
}
