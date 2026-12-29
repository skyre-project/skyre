// name: Setting_fDistFromPathForFollowingRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4ce8 is the setting "fDistFromPathForFollowingRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4ce8[];
extern "C" void dtor_1417b7bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5d30() throw(...) {
    AddSetting<IniSettings>(fDistFromPathForFollowingRadiusMult_Pathfinding_Setting);
    atexit(dtor_1417b7bf0);
}
