// name: Setting_fCombatDetectionDialogueIdleMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e18 is the setting "fCombatDetectionDialogueIdleMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e18[];

extern "C" void sub_1417637c0() {
    DestroySetting<GameSettings>(fCombatDetectionDialogueIdleMinElapsedTime_Setting);
}
