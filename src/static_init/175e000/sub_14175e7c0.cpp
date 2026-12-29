// name: Setting_fCombatMaximumOptimalRangeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2048 is the setting "fCombatMaximumOptimalRangeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2048[];

extern "C" void sub_14175e7c0() {
    DestroySetting<GameSettings>(fCombatMaximumOptimalRangeMin_Setting);
}
