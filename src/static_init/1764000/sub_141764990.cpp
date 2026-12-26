// name: Setting_fCombatLowFleeingTargetHitPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5208 is the setting "fCombatLowFleeingTargetHitPercent")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5208[];

extern "C" void sub_141764990() {
    DestroySetting<GameSettings>(DAT_1420a5208);
}
