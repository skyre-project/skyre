// name: Setting_fWeaponConditionReloadJam1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a59a0 is the setting "fWeaponConditionReloadJam1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59a0[];
extern "C" void dtor_14176c2d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053ee0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam1_Setting);
    crt_atexit(dtor_14176c2d0);
}
