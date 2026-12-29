// name: Setting_fCombatDialogueFleeMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4da0 is the setting "fCombatDialogueFleeMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4da0[];

extern "C" void sub_141763db0() {
    DestroySetting<GameSettings>(fCombatDialogueFleeMaxElapsedTime_Setting);
}
