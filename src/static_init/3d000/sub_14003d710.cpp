// name: Setting_fCombatMagicParalyzeRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fa8 is the setting "fCombatMagicParalyzeRestrictTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2fa8[];
extern "C" void dtor_14175e180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d710() throw(...) {
    AddSetting<GameSettings>(g_1420a2fa8);
    atexit(dtor_14175e180);
}
