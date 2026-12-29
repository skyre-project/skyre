// name: Setting_fCombatAttackAllowedOverrunDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1820 is the setting "fCombatAttackAllowedOverrunDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1820[];

extern "C" void sub_1417591d0() {
    DestroySetting<GameSettings>(fCombatAttackAllowedOverrunDistance_Setting);
}
