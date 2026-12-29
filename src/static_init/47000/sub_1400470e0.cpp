// name: Setting_fCombatFindBetterWeaponTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4668 is the setting "fCombatFindBetterWeaponTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4668[];
extern "C" void dtor_141764210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400470e0() throw(...) {
    AddSetting<GameSettings>(fCombatFindBetterWeaponTime_Setting);
    crt_atexit(dtor_141764210);
}
