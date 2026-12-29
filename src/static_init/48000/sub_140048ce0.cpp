// name: Setting_fCombatSplashDamageMaxSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4590 is the setting "fCombatSplashDamageMaxSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4590[];
extern "C" void dtor_141765390();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048ce0() throw(...) {
    AddSetting<GameSettings>(fCombatSplashDamageMaxSpeed_Setting);
    crt_atexit(dtor_141765390);
}
