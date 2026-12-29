// name: Setting_iArmorDamageGreavesChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c40 is the setting "iArmorDamageGreavesChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c40[];
extern "C" void dtor_14176cc30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054d40() throw(...) {
    AddSetting<GameSettings>(iArmorDamageGreavesChance_Setting);
    crt_atexit(dtor_14176cc30);
}
