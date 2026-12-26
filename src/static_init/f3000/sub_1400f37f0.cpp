// name: Setting_fMaxAvoidanceRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4548 is the setting "fMaxAvoidanceRadius:Pathfinding")
#include "types/SettingInit.h"
extern "C" char DAT_1420d4548[];
extern "C" void Setting_fMaxAvoidanceRadius_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f37f0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d4548);
    crt_atexit(Setting_fMaxAvoidanceRadius_Pathfinding_AtExit);
}
