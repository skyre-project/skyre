// name: Setting_sNoLockPickIfCrimeAlert_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af5b8 is the setting "sNoLockPickIfCrimeAlert")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5b8[];
extern "C" void dtor_141782ad0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075c30() throw(...) {
    AddSetting<GameSettings>(sNoLockPickIfCrimeAlert_Setting);
    crt_atexit(dtor_141782ad0);
}
