// name: Setting_fCombatGroundAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28e8 is the setting "fCombatGroundAttackTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28e8[];

extern "C" void sub_14175cb50() {
    DestroySetting<GameSettings>(fCombatGroundAttackTimeMax_Setting);
}
