// name: Setting_fDamageWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fc0 is the setting "fDamageWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fc0[];
extern "C" void dtor_141766330();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a5e0() throw(...) {
    AddSetting<GameSettings>(fDamageWeaponMult_Setting);
    crt_atexit(dtor_141766330);
}
