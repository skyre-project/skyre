// name: Setting_fCombatSplashDamageMinRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4560 is the setting "fCombatSplashDamageMinRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4560[];
extern "C" void dtor_141765430();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048de0() throw(...) {
    AddSetting<GameSettings>(fCombatSplashDamageMinRadius_Setting);
    crt_atexit(dtor_141765430);
}
