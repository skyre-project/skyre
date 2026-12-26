// name: Setting_fCombatDialogueAllyKilledMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4dd0 is the setting "fCombatDialogueAllyKilledMaxElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4dd0[];

extern "C" void sub_141763900() {
    DestroySetting<GameSettings>(DAT_1420a4dd0);
}
