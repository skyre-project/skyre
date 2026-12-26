// name: Setting_fCombatMagicOffensiveMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c60 is the setting "fCombatMagicOffensiveMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2c60[];
extern "C" void dtor_14175e090();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d590() throw(...) {
    AddSetting<GameSettings>(g_1420a2c60);
    atexit(dtor_14175e090);
}
