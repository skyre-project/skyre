// name: Setting_fProjectileKnockMultTrap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6480 is the setting "fProjectileKnockMultTrap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6480[];
extern "C" void dtor_141769260();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f160() throw(...) {
    AddSetting<GameSettings>(fProjectileKnockMultTrap_Setting);
    crt_atexit(dtor_141769260);
}
