// name: Setting_fEmbeddedWeaponSwitchChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4860 is the setting "fEmbeddedWeaponSwitchChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4860[];
extern "C" void dtor_141766920();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004af60() throw(...) {
    AddSetting<GameSettings>(fEmbeddedWeaponSwitchChance_Setting);
    crt_atexit(dtor_141766920);
}
