// name: Setting_fCombatFlyingAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29c0 is the setting "fCombatFlyingAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a29c0[];

extern "C" void sub_14175ca10() {
    DestroySetting<GameSettings>(fCombatFlyingAttackChanceMin_Setting);
}
