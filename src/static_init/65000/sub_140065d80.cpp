// name: Setting_fMagicDualCastingCostBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abbc8 is the setting "fMagicDualCastingCostBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbc8[];
extern "C" void dtor_141777c20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065d80() throw(...) {
    AddSetting<GameSettings>(fMagicDualCastingCostBase_Setting);
    crt_atexit(dtor_141777c20);
}
