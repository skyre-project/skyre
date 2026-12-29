// name: Setting_fMagicDualCastingEffectivenessMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abbb0 is the setting "fMagicDualCastingEffectivenessMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbb0[];
extern "C" void dtor_141777d10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065f00() throw(...) {
    AddSetting<GameSettings>(fMagicDualCastingEffectivenessMult_Setting);
    crt_atexit(dtor_141777d10);
}
