// name: Setting_fCombatAttackAnimationDrivenDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1928 is the setting "fCombatAttackAnimationDrivenDelayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1928[];

extern "C" void sub_141759220() {
    DestroySetting<GameSettings>(fCombatAttackAnimationDrivenDelayTime_Setting);
}
