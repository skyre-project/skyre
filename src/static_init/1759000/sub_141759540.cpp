// name: Setting_fCombatAttackMovingAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1880 is the setting "fCombatAttackMovingAttackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1880[];

extern "C" void sub_141759540() {
    DestroySetting<GameSettings>(fCombatAttackMovingAttackDistance_Setting);
}
