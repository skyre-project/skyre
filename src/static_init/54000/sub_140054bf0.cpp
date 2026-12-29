// name: Setting_iArmorDamageBootsChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c88 is the setting "iArmorDamageBootsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c88[];
extern "C" void dtor_14176cb40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054bf0() throw(...) {
    AddSetting<GameSettings>(iArmorDamageBootsChance_Setting);
    crt_atexit(dtor_14176cb40);
}
