// name: Setting_bDebugCombatCoverReservations_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b96f0 is the setting "bDebugCombatCoverReservations:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b96f0[];
extern "C" void dtor_1417a1300();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400adb40() throw(...) {
    AddSetting<IniSettings>(bDebugCombatCoverReservations_Combat_Setting);
    crt_atexit(dtor_1417a1300);
}
