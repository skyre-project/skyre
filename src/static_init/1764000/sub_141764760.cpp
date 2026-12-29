// name: Setting_fCombatIronSightsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4908 is the setting "fCombatIronSightsDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4908[];

extern "C" void sub_141764760() {
    DestroySetting<GameSettings>(fCombatIronSightsDistance_Setting);
}
