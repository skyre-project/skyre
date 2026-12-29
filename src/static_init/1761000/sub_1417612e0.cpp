// name: Setting_iCombatTargetLocationCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23d8 is the setting "iCombatTargetLocationCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a23d8[];

extern "C" void sub_1417612e0() {
    DestroySetting<GameSettings>(iCombatTargetLocationCount_Setting);
}
