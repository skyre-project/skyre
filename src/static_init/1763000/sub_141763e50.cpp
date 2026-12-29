// name: Setting_fCombatDialogueGroupStrategyDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f08 is the setting "fCombatDialogueGroupStrategyDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f08[];

extern "C" void sub_141763e50() {
    DestroySetting<GameSettings>(fCombatDialogueGroupStrategyDistanceMult_Setting);
}
