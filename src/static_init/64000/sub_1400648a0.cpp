// name: Setting_sExplosionSplashParticles_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cd8 is the setting "sExplosionSplashParticles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9cd8[];
extern "C" void dtor_141776f00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400648a0() throw(...) {
    AddSetting<GameSettings>(sExplosionSplashParticles_Setting);
    crt_atexit(dtor_141776f00);
}
