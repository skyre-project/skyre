// name: Setting_fCombatDialogueAllyKilledMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4db8 is the setting "fCombatDialogueAllyKilledMinElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4db8[];

extern "C" void sub_141763950() {
    DestroySetting<GameSettings>(DAT_1420a4db8);
}
