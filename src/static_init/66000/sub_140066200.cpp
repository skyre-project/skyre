// name: Setting_fMagicEnchantmentDrainBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aad70 is the setting "fMagicEnchantmentDrainBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aad70[];
extern "C" void dtor_141777ef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066200() throw(...) {
    AddSetting<GameSettings>(fMagicEnchantmentDrainBase_Setting);
    crt_atexit(dtor_141777ef0);
}
