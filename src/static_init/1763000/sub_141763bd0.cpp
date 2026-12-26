// name: Setting_fCombatDialogueBleedOutMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d40 is the setting "fCombatDialogueBleedOutMaxElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4d40[];

extern "C" void sub_141763bd0() {
    DestroySetting<GameSettings>(DAT_1420a4d40);
}
