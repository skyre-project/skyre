// name: Setting_fCombatDialogueAllyKilledDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f50 is the setting "fCombatDialogueAllyKilledDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f50[];

extern "C" void sub_1417638b0() {
    DestroySetting<GameSettings>(fCombatDialogueAllyKilledDistanceMult_Setting);
}
