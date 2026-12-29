// name: Setting_fMagicEnchantmentChargeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aad58 is the setting "fMagicEnchantmentChargeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad58[];
extern "C" void dtor_141777ea0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066180() throw(...) {
    AddSetting<GameSettings>(fMagicEnchantmentChargeMult_Setting);
    crt_atexit(dtor_141777ea0);
}
