// name: Setting_fCombatMagicSummonRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d20 is the setting "fCombatMagicSummonRestrictTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2d20[];
extern "C" void dtor_14175e3b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003da90() throw(...) {
    AddSetting<GameSettings>(g_1420a2d20);
    atexit(dtor_14175e3b0);
}
