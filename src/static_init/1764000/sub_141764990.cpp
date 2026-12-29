// name: Setting_fCombatLowFleeingTargetHitPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5208 is the setting "fCombatLowFleeingTargetHitPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5208[];

extern "C" void sub_141764990() {
    DestroySetting<GameSettings>(fCombatLowFleeingTargetHitPercent_Setting);
}
