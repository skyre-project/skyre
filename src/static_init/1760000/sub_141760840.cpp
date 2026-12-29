// name: Setting_fCombatStrafeChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fe8 is the setting "fCombatStrafeChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1fe8[];

extern "C" void sub_141760840() {
    DestroySetting<GameSettings>(fCombatStrafeChanceMax_Setting);
}
