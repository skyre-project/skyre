// name: Setting_fCombatOrbitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2798 is the setting "fCombatOrbitTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2798[];

extern "C" void sub_14175eae0() {
    DestroySetting<GameSettings>(fCombatOrbitTimeMax_Setting);
}
