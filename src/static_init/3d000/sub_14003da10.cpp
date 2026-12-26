// name: Setting_fCombatMagicSummonMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d08 is the setting "fCombatMagicSummonMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2d08[];
extern "C" void dtor_14175e360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003da10() throw(...) {
    AddSetting<GameSettings>(g_1420a2d08);
    atexit(dtor_14175e360);
}
