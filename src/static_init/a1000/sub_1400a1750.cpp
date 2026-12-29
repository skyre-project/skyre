// name: Setting_fFollowerTeleportOffsetFudge_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6c38 is the setting "fFollowerTeleportOffsetFudge:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c38[];
extern "C" void dtor_141798e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1750() throw(...) {
    AddSetting<IniSettings>(fFollowerTeleportOffsetFudge_Pathfinding_Setting);
    atexit(dtor_141798e30);
}
