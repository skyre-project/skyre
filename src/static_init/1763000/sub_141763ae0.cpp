// name: Setting_fCombatDialogueAvoidThreatMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d70 is the setting "fCombatDialogueAvoidThreatMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d70[];

extern "C" void sub_141763ae0() {
    DestroySetting<GameSettings>(fCombatDialogueAvoidThreatMaxElapsedTime_Setting);
}
