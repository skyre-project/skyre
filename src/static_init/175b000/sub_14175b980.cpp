// name: Setting_fCombatFindAttackLocationAvoidTargetRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31d0 is the setting "fCombatFindAttackLocationAvoidTargetRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a31d0[];

extern "C" void sub_14175b980() {
    DestroySetting<GameSettings>(fCombatFindAttackLocationAvoidTargetRadius_Setting);
}
