// name: Setting_fCombatAcquireWeaponEnchantmentChargeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4130 is the setting "fCombatAcquireWeaponEnchantmentChargeMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4130[];
extern "C" void dtor_141758230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a4130);
    atexit(dtor_141758230);
}
