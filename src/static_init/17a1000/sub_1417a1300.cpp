// name: Setting_bDebugCombatCoverReservations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b96f0 is the setting "bDebugCombatCoverReservations:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b96f0[];

extern "C" void sub_1417a1300() {
    DestroySetting<IniSettings>(bDebugCombatCoverReservations_Combat_Setting);
}
