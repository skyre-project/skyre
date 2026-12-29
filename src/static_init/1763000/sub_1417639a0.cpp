// name: Setting_fCombatDialogueAttackDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e48 is the setting "fCombatDialogueAttackDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e48[];

extern "C" void sub_1417639a0() {
    DestroySetting<GameSettings>(fCombatDialogueAttackDistanceMult_Setting);
}
