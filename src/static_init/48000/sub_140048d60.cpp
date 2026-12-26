// name: Setting_fCombatSplashDamageMinDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4578 is the setting "fCombatSplashDamageMinDamage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4578[];
extern "C" void dtor_1417653e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048d60() throw(...) {
    AddSetting<GameSettings>(DAT_1420a4578);
    crt_atexit(dtor_1417653e0);
}
