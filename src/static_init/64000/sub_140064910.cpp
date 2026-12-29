// name: Setting_sSplashParticles_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a94e0 is the setting "sSplashParticles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a94e0[];
extern "C" void dtor_141776f50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064910() throw(...) {
    AddSetting<GameSettings>(sSplashParticles_Setting);
    crt_atexit(dtor_141776f50);
}
