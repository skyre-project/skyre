// name: Setting_sWeaponEnchantments_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe58 is the setting "sWeaponEnchantments")
#include "types/SettingInit.h"
extern "C" char desc_1420afe58[];
extern "C" void dtor_141788c50();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e4b0() throw(...) {
    AddSetting<GameSettings>(desc_1420afe58);
    atexit(dtor_141788c50);
}
