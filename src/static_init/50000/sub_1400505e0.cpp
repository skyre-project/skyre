// name: Setting_fStaminaBlockStaggerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b90 is the setting "fStaminaBlockStaggerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b90[];
extern "C" void dtor_141769f30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400505e0() throw(...) {
    AddSetting<GameSettings>(fStaminaBlockStaggerMult_Setting);
    crt_atexit(dtor_141769f30);
}
