// name: Setting_fCombatAttackPlayerAnticipateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18c8 is the setting "fCombatAttackPlayerAnticipateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a18c8[];

extern "C" void sub_141759630() {
    DestroySetting<GameSettings>(fCombatAttackPlayerAnticipateMult_Setting);
}
