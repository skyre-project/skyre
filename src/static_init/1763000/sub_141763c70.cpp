// name: Setting_fCombatDialogueBleedoutDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ec0 is the setting "fCombatDialogueBleedoutDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ec0[];

extern "C" void sub_141763c70() {
    DestroySetting<GameSettings>(fCombatDialogueBleedoutDistanceMult_Setting);
}
