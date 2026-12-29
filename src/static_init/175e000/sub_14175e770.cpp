// name: Setting_fCombatMaximumOptimalRangeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2060 is the setting "fCombatMaximumOptimalRangeMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2060[];

extern "C" void sub_14175e770() {
    DestroySetting<GameSettings>(fCombatMaximumOptimalRangeMid_Setting);
}
