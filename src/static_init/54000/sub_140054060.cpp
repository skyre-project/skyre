// name: Setting_fWeaponConditionReloadJam4_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a59e8 is the setting "fWeaponConditionReloadJam4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59e8[];
extern "C" void dtor_14176c3c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054060() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam4_Setting);
    crt_atexit(dtor_14176c3c0);
}
