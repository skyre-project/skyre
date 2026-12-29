// name: Setting_fCombatTargetLocationAvoidNodeRadiusOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2480 is the setting "fCombatTargetLocationAvoidNodeRadiusOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2480[];

extern "C" void sub_141760ac0() {
    DestroySetting<GameSettings>(fCombatTargetLocationAvoidNodeRadiusOffset_Setting);
}
