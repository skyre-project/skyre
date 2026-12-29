// name: Setting_fCombatSneak1HMaceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3f0 is the setting "fCombatSneak1HMaceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b3f0[];

extern "C" void sub_141747480() {
    DestroySetting<GameSettings>(fCombatSneak1HMaceMult_Setting);
}
