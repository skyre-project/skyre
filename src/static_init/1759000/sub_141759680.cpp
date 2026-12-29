// name: Setting_fCombatAttackStationaryAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18b0 is the setting "fCombatAttackStationaryAttackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a18b0[];

extern "C" void sub_141759680() {
    DestroySetting<GameSettings>(fCombatAttackStationaryAttackDistance_Setting);
}
