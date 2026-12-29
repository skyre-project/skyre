// name: Setting_fNavmeshBoundsActorRadiusMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4988 is the setting "fNavmeshBoundsActorRadiusMultiplier:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4988[];
extern "C" void dtor_1417b7650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f4ff0() throw(...) {
    AddSetting<IniSettings>(fNavmeshBoundsActorRadiusMultiplier_Pathfinding_Setting);
    atexit(dtor_1417b7650);
}
