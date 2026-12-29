// name: Setting_fActionPointsToggleWeaponDrawn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b78 is the setting "fActionPointsToggleWeaponDrawn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b78[];
extern "C" void dtor_14178aa40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400813c0() throw(...) {
    AddSetting<GameSettings>(fActionPointsToggleWeaponDrawn_Setting);
    crt_atexit(dtor_14178aa40);
}
