// name: Setting_fCombatRestoreMagickaRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2dc8 is the setting "fCombatRestoreMagickaRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2dc8[];

extern "C" void sub_14175f8f0() {
    DestroySetting<GameSettings>(fCombatRestoreMagickaRestrictTime_Setting);
}
