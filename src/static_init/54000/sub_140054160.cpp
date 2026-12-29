// name: Setting_fWeaponConditionReloadJam6_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a18 is the setting "fWeaponConditionReloadJam6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a18[];
extern "C" void dtor_14176c460();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054160() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam6_Setting);
    crt_atexit(dtor_14176c460);
}
