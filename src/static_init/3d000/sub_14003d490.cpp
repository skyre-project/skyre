// name: Setting_fCombatMagicInvisibilityMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e88 is the setting "fCombatMagicInvisibilityMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2e88[];
extern "C" void dtor_14175dff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d490() throw(...) {
    AddSetting<GameSettings>(g_1420a2e88);
    atexit(dtor_14175dff0);
}
