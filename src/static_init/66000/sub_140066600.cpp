// name: Setting_fMagicExplosionPowerMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae78 is the setting "fMagicExplosionPowerMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aae78[];
extern "C" void dtor_141778170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066600() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionPowerMin_Setting);
    crt_atexit(dtor_141778170);
}
