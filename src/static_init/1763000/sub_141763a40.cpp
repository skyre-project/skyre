// name: Setting_fCombatDialogueAttackMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cc8 is the setting "fCombatDialogueAttackMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cc8[];

extern "C" void sub_141763a40() {
    DestroySetting<GameSettings>(fCombatDialogueAttackMinElapsedTime_Setting);
}
