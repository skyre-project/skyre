// name: Setting_fEffectShaderParticleMinFadeRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207abc8 is the setting "fEffectShaderParticleMinFadeRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207abc8[];

extern "C" void sub_141745f20() {
    DestroySetting<GameSettings>(fEffectShaderParticleMinFadeRate_Setting);
}
