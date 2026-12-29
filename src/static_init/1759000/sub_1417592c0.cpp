// name: Setting_fCombatAttackChanceBlockingMultMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18f8 is the setting "fCombatAttackChanceBlockingMultMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a18f8[];

extern "C" void sub_1417592c0() {
    DestroySetting<GameSettings>(fCombatAttackChanceBlockingMultMax_Setting);
}
