// name: Setting_fObstacleUpdateDeltaWhenUnknown_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3238 is the setting "fObstacleUpdateDeltaWhenUnknown:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3238[];
extern "C" void dtor_14178dc60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088650() throw(...) {
    AddSetting<IniSettings>(fObstacleUpdateDeltaWhenUnknown_Pathfinding_Setting);
    atexit(dtor_14178dc60);
}
