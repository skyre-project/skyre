// name: Setting_sNoLockPickIfCrimeAlert_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5b8 is the setting "sNoLockPickIfCrimeAlert")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5b8[];

extern "C" void sub_141782ad0() {
    DestroySetting<GameSettings>(sNoLockPickIfCrimeAlert_Setting);
}
