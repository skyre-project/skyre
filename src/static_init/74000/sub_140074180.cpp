// name: Setting_sMagicEnhanceWeaponNoWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af960 is the setting "sMagicEnhanceWeaponNoWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af960[];
extern "C" void dtor_1417817c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074180() throw(...) {
    AddSetting<GameSettings>(sMagicEnhanceWeaponNoWeapon_Setting);
    crt_atexit(dtor_1417817c0);
}
