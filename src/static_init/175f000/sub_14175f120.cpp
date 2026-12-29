// name: Setting_fCombatPathingUpdatePathCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cf8 is the setting "fCombatPathingUpdatePathCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3cf8[];

extern "C" void sub_14175f120() {
    DestroySetting<GameSettings>(fCombatPathingUpdatePathCostMult_Setting);
}
