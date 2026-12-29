// name: Setting_fMagicChainExplosionEffectivenessDelta_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf20 is the setting "fMagicChainExplosionEffectivenessDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf20[];
extern "C" void dtor_141777770();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065600() throw(...) {
    AddSetting<GameSettings>(fMagicChainExplosionEffectivenessDelta_Setting);
    crt_atexit(dtor_141777770);
}
