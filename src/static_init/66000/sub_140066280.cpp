// name: Setting_fMagicEnchantmentDrainMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aad88 is the setting "fMagicEnchantmentDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad88[];
extern "C" void dtor_141777f40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066280() throw(...) {
    AddSetting<GameSettings>(fMagicEnchantmentDrainMult_Setting);
    crt_atexit(dtor_141777f40);
}
