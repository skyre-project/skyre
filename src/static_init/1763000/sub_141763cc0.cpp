// name: Setting_fCombatDialogueBlockDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f20 is the setting "fCombatDialogueBlockDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f20[];

extern "C" void sub_141763cc0() {
    DestroySetting<GameSettings>(fCombatDialogueBlockDistanceMult_Setting);
}
