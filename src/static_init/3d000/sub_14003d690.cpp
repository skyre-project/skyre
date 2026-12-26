// name: Setting_fCombatMagicParalyzeMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f78 is the setting "fCombatMagicParalyzeMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2f78[];
extern "C" void dtor_14175e130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d690() throw(...) {
    AddSetting<GameSettings>(g_1420a2f78);
    atexit(dtor_14175e130);
}
