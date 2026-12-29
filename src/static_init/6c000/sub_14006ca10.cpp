// name: Setting_sAnimationCanNotEquipWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9f0 is the setting "sAnimationCanNotEquipWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9f0[];
extern "C" void dtor_14177c270();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ca10() throw(...) {
    AddSetting<GameSettings>(sAnimationCanNotEquipWeapon_Setting);
    atexit(dtor_14177c270);
}
