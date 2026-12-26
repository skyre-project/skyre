// name: Setting_fCombatDialogueAvoidThreatMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d58 is the setting "fCombatDialogueAvoidThreatMinElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4d58[];

extern "C" void sub_141763b30() {
    DestroySetting<GameSettings>(DAT_1420a4d58);
}
