// name: Setting_fCombatDisarmedFindBetterWeaponTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4680 is the setting "fCombatDisarmedFindBetterWeaponTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4680[];
extern "C" void dtor_141764080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046e60() throw(...) {
    AddSetting<GameSettings>(fCombatDisarmedFindBetterWeaponTime_Setting);
    crt_atexit(dtor_141764080);
}
