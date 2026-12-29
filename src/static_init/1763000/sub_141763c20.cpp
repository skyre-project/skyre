// name: Setting_fCombatDialogueBleedOutMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d28 is the setting "fCombatDialogueBleedOutMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d28[];

extern "C" void sub_141763c20() {
    DestroySetting<GameSettings>(fCombatDialogueBleedOutMinElapsedTime_Setting);
}
