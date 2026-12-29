// name: Setting_fCombatFindLateralAttackLocationIntervalMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3188 is the setting "fCombatFindLateralAttackLocationIntervalMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3188[];

extern "C" void sub_14175bb10() {
    DestroySetting<GameSettings>(fCombatFindLateralAttackLocationIntervalMax_Setting);
}
