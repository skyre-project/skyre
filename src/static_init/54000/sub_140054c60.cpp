// name: Setting_iArmorDamageCuirassChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c28 is the setting "iArmorDamageCuirassChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c28[];
extern "C" void dtor_14176cb90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054c60() throw(...) {
    AddSetting<GameSettings>(iArmorDamageCuirassChance_Setting);
    crt_atexit(dtor_14176cb90);
}
