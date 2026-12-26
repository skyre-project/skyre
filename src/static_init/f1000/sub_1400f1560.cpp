// name: Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3e70 is the setting "fMinNormalizedSpeedForSlowdown:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3e70[];
extern "C" void Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f1560() throw(...) {
    AddSetting<IniSettings>(DAT_1420d3e70);
    crt_atexit(Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit);
}
