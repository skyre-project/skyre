// name: Setting_fMagicCEEnchantMagOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab478 is the setting "fMagicCEEnchantMagOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab478[];
extern "C" void dtor_1417775e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065380() throw(...) {
    AddSetting<GameSettings>(fMagicCEEnchantMagOffset_Setting);
    crt_atexit(dtor_1417775e0);
}
