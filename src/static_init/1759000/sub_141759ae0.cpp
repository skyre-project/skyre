// name: Setting_fCombatBlockMaxTargetRetreatVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a48 is the setting "fCombatBlockMaxTargetRetreatVelocity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a48[];

extern "C" void sub_141759ae0() {
    DestroySetting<GameSettings>(fCombatBlockMaxTargetRetreatVelocity_Setting);
}
