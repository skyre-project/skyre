// name: Setting_fWeaponConditionReloadJam8_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a48 is the setting "fWeaponConditionReloadJam8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a48[];
extern "C" void dtor_14176c500();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054260() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam8_Setting);
    crt_atexit(dtor_14176c500);
}
