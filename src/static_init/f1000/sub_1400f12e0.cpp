// name: Setting_fAvoidanceDistanceRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3f18 is the setting "fAvoidanceDistanceRadiusMult:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3f18[];
extern "C" void Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f12e0() throw(...) {
    AddSetting<IniSettings>(fAvoidanceDistanceRadiusMult_Pathfinding_Setting);
    crt_atexit(Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit);
}
