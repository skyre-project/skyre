// name: Setting_fAICombatUnreachableTargetPriorityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67c8 is the setting "fAICombatUnreachableTargetPriorityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a67c8[];

extern "C" void sub_141761560() {
    DestroySetting<GameSettings>(fAICombatUnreachableTargetPriorityMult_Setting);
}
