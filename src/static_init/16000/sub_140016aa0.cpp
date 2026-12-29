// name: Setting_fEffectShaderFillEdgeMinFadeRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207abe0 is the setting "fEffectShaderFillEdgeMinFadeRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207abe0[];
extern "C" void Setting_fEffectShaderFillEdgeMinFadeRate_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016aa0() throw(...) {
    AddSetting<GameSettings>(fEffectShaderFillEdgeMinFadeRate_Setting);
    crt_atexit(Setting_fEffectShaderFillEdgeMinFadeRate_AtExit);
}
