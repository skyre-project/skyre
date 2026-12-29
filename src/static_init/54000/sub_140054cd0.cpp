// name: Setting_iArmorDamageGauntletsChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c70 is the setting "iArmorDamageGauntletsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c70[];
extern "C" void dtor_14176cbe0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054cd0() throw(...) {
    AddSetting<GameSettings>(iArmorDamageGauntletsChance_Setting);
    crt_atexit(dtor_14176cbe0);
}
