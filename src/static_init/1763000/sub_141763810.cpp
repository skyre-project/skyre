// name: Setting_fCombatDetectionDialogueMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e00 is the setting "fCombatDetectionDialogueMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e00[];

extern "C" void sub_141763810() {
    DestroySetting<GameSettings>(fCombatDetectionDialogueMaxElapsedTime_Setting);
}
