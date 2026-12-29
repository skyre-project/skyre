// name: Setting_fCombatFindLateralAttackLocationIntervalMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3170 is the setting "fCombatFindLateralAttackLocationIntervalMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3170[];

extern "C" void sub_14175bb60() {
    DestroySetting<GameSettings>(fCombatFindLateralAttackLocationIntervalMin_Setting);
}
