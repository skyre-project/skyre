// name: Setting_fCombatDetectionDialogueIdleMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e30 is the setting "fCombatDetectionDialogueIdleMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e30[];

extern "C" void sub_141763770() {
    DestroySetting<GameSettings>(fCombatDetectionDialogueIdleMaxElapsedTime_Setting);
}
