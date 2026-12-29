// name: Setting_fMagicExplosionPowerMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae90 is the setting "fMagicExplosionPowerMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae90[];
extern "C" void dtor_141778120();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066580() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionPowerMax_Setting);
    crt_atexit(dtor_141778120);
}
