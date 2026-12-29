// name: Setting_fDeathForceSpellImpactMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a75c0 is the setting "fDeathForceSpellImpactMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75c0[];
extern "C" void dtor_1417667e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ad60() throw(...) {
    AddSetting<GameSettings>(fDeathForceSpellImpactMult_Setting);
    crt_atexit(dtor_1417667e0);
}
