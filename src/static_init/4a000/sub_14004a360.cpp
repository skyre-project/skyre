// name: Setting_fDamageToWeaponEnergyMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a78f0 is the setting "fDamageToWeaponEnergyMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78f0[];
extern "C" void dtor_1417661a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a360() throw(...) {
    AddSetting<GameSettings>(fDamageToWeaponEnergyMult_Setting);
    crt_atexit(dtor_1417661a0);
}
