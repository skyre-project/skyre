// name: Setting_fCombatDialogueAttackMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ce0 is the setting "fCombatDialogueAttackMaxElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4ce0[];

extern "C" void sub_1417639f0() {
    DestroySetting<GameSettings>(DAT_1420a4ce0);
}
