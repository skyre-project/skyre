// name: Setting_fMagicExplosionPowerBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaea8 is the setting "fMagicExplosionPowerBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaea8[];
extern "C" void dtor_1417780d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066500() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionPowerBase_Setting);
    crt_atexit(dtor_1417780d0);
}
