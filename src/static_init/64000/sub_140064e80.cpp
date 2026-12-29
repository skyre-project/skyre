// name: Setting_fMagicAccumulatingModifierEffectHoldDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb08 is the setting "fMagicAccumulatingModifierEffectHoldDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb08[];
extern "C" void dtor_1417772c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064e80() throw(...) {
    AddSetting<GameSettings>(fMagicAccumulatingModifierEffectHoldDuration_Setting);
    crt_atexit(dtor_1417772c0);
}
