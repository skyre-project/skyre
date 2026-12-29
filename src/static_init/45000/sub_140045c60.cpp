// name: Setting_fCombatCurrentWeaponAbsoluteMaxRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a58 is the setting "fCombatCurrentWeaponAbsoluteMaxRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a58[];
extern "C" void dtor_141763540();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045c60() throw(...) {
    AddSetting<GameSettings>(fCombatCurrentWeaponAbsoluteMaxRangeMult_Setting);
    crt_atexit(dtor_141763540);
}
