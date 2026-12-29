// name: Setting_iWeaponCriticalHitDropChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f18 is the setting "iWeaponCriticalHitDropChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f18[];
extern "C" void dtor_14176d7c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055d70() throw(...) {
    AddSetting<GameSettings>(iWeaponCriticalHitDropChance_Setting);
    crt_atexit(dtor_14176d7c0);
}
