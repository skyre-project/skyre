// name: Setting_fCombatMaximumOptimalRangeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2078 is the setting "fCombatMaximumOptimalRangeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2078[];

extern "C" void sub_14175e720() {
    DestroySetting<GameSettings>(fCombatMaximumOptimalRangeMax_Setting);
}
