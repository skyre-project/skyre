// name: Setting_fCombatAimMeleeHighPriorityUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30f8 is the setting "fCombatAimMeleeHighPriorityUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a30f8[];

extern "C" void sub_141758aa0() {
    DestroySetting<GameSettings>(fCombatAimMeleeHighPriorityUpdateTime_Setting);
}
