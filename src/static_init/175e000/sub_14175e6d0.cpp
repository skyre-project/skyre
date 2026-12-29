// name: Setting_fCombatMaintainRangeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2030 is the setting "fCombatMaintainRangeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2030[];

extern "C" void sub_14175e6d0() {
    DestroySetting<GameSettings>(fCombatMaintainRangeDistanceMin_Setting);
}
