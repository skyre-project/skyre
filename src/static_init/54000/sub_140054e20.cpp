// name: Setting_iArmorDamageShieldChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ca0 is the setting "iArmorDamageShieldChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ca0[];
extern "C" void dtor_14176ccd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054e20() throw(...) {
    AddSetting<GameSettings>(iArmorDamageShieldChance_Setting);
    crt_atexit(dtor_14176ccd0);
}
