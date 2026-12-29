// name: Setting_fVATSDamageToWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a78c0 is the setting "fVATSDamageToWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78c0[];
extern "C" void dtor_14176a520();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050f60() throw(...) {
    AddSetting<GameSettings>(fVATSDamageToWeaponMult_Setting);
    crt_atexit(dtor_14176a520);
}
