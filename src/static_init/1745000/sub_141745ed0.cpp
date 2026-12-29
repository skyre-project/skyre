// name: Setting_fEffectShaderFillEdgeMinFadeRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207abe0 is the setting "fEffectShaderFillEdgeMinFadeRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207abe0[];

extern "C" void sub_141745ed0() {
    DestroySetting<GameSettings>(fEffectShaderFillEdgeMinFadeRate_Setting);
}
