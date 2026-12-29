// name: Setting_fStaminaBlockBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ba8 is the setting "fStaminaBlockBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ba8[];
extern "C" void dtor_141769e90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400504e0() throw(...) {
    AddSetting<GameSettings>(fStaminaBlockBase_Setting);
    crt_atexit(dtor_141769e90);
}
