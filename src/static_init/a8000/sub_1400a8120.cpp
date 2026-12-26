// name: Setting_fAICombatTurnSpeedScale_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8098 is the setting "fAICombatTurnSpeedScale:Pathfinding")
#include "types/SettingInit.h"
extern "C" char desc_1420b8098[];
extern "C" void dtor_14179d8c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a8120() throw(...) {
    AddSetting<IniSettings>(desc_1420b8098);
    atexit(dtor_14179d8c0);
}
