// name: Setting_fStaminaBlockDmgMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b78 is the setting "fStaminaBlockDmgMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b78[];
extern "C" void dtor_141769ee0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050560() throw(...) {
    AddSetting<GameSettings>(fStaminaBlockDmgMult_Setting);
    crt_atexit(dtor_141769ee0);
}
