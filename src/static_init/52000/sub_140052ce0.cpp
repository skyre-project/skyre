// name: Setting_fVATSThrownWeaponRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7998 is the setting "fVATSThrownWeaponRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7998[];
extern "C" void dtor_14176b790();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052ce0() throw(...) {
    AddSetting<GameSettings>(fVATSThrownWeaponRangeMult_Setting);
    crt_atexit(dtor_14176b790);
}
