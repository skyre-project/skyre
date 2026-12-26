// name: Setting_fCombatMagicProjectileFiringArc_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a68 is the setting "fCombatMagicProjectileFiringArc")
#include "types/SettingInit.h"
extern "C" char g_1420a2a68[];
extern "C" void dtor_14175e1d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d790() throw(...) {
    AddSetting<GameSettings>(g_1420a2a68);
    atexit(dtor_14175e1d0);
}
