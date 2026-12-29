// name: Setting_fPowerAttackDefaultBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5790 is the setting "fPowerAttackDefaultBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5790[];

extern "C" void sub_141768ef0() {
    DestroySetting<GameSettings>(fPowerAttackDefaultBonus_Setting);
}
