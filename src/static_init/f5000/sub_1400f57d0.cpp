// name: Setting_fPathToAnimLengthMaxMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4ab8 is the setting "fPathToAnimLengthMaxMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4ab8[];
extern "C" void dtor_1417b7940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f57d0() throw(...) {
    AddSetting<IniSettings>(fPathToAnimLengthMaxMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b7940);
}
