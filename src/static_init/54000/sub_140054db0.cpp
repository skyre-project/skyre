// name: Setting_iArmorDamageHelmChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c58 is the setting "iArmorDamageHelmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c58[];
extern "C" void dtor_14176cc80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054db0() throw(...) {
    AddSetting<GameSettings>(iArmorDamageHelmChance_Setting);
    crt_atexit(dtor_14176cc80);
}
