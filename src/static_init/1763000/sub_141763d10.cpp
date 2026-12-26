// name: Setting_fCombatDialogueDeathDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ef0 is the setting "fCombatDialogueDeathDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4ef0[];

extern "C" void sub_141763d10() {
    DestroySetting<GameSettings>(DAT_1420a4ef0);
}
