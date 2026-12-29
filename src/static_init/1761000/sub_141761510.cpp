// name: Setting_fAICombatTargetUnreachablePriorityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69d8 is the setting "fAICombatTargetUnreachablePriorityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a69d8[];

extern "C" void sub_141761510() {
    DestroySetting<GameSettings>(fAICombatTargetUnreachablePriorityMult_Setting);
}
