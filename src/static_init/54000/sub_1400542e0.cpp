// name: Setting_fWeaponConditionReloadJam9_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a60 is the setting "fWeaponConditionReloadJam9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a60[];
extern "C" void dtor_14176c550();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400542e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam9_Setting);
    crt_atexit(dtor_14176c550);
}
