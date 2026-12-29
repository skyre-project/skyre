// name: Setting_fEffectShaderParticleMinFadeRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207abc8 is the setting "fEffectShaderParticleMinFadeRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207abc8[];
extern "C" void Setting_fEffectShaderParticleMinFadeRate_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016b20() throw(...) {
    AddSetting<GameSettings>(fEffectShaderParticleMinFadeRate_Setting);
    crt_atexit(Setting_fEffectShaderParticleMinFadeRate_AtExit);
}
