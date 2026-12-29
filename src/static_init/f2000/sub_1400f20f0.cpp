// name: Setting_fPathingLargeActorRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d40b8 is the setting "fPathingLargeActorRadius:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d40b8[];
extern "C" void dtor_1417b6510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f20f0() throw(...) {
    AddSetting<IniSettings>(fPathingLargeActorRadius_Pathfinding_Setting);
    atexit(dtor_1417b6510);
}
