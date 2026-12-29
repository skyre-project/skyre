// name: Setting_fMagicDefaultAccumulatingModifierEffectRate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb20 is the setting "fMagicDefaultAccumulatingModifierEffectRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb20[];
extern "C" void dtor_141777a90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065b00() throw(...) {
    AddSetting<GameSettings>(fMagicDefaultAccumulatingModifierEffectRate_Setting);
    crt_atexit(dtor_141777a90);
}
