// name: Setting_fCombatFleeTargetGatherRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3620 is the setting "fCombatFleeTargetGatherRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3620[];

extern "C" void sub_14175c830() {
    DestroySetting<GameSettings>(fCombatFleeTargetGatherRadius_Setting);
}
