// name: Setting_fMagicDualCastingCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abbe0 is the setting "fMagicDualCastingCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbe0[];
extern "C" void dtor_141777c70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065e00() throw(...) {
    AddSetting<GameSettings>(fMagicDualCastingCostMult_Setting);
    crt_atexit(dtor_141777c70);
}
