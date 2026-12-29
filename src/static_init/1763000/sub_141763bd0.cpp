// name: Setting_fCombatDialogueBleedOutMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d40 is the setting "fCombatDialogueBleedOutMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d40[];

extern "C" void sub_141763bd0() {
    DestroySetting<GameSettings>(fCombatDialogueBleedOutMaxElapsedTime_Setting);
}
