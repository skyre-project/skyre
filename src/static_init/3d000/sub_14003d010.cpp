// name: Setting_fCombatMagicDefaultMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a08 is the setting "fCombatMagicDefaultMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2a08[];
extern "C" void dtor_14175dd20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d010() throw(...) {
    AddSetting<GameSettings>(g_1420a2a08);
    atexit(dtor_14175dd20);
}
