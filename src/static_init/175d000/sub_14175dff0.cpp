// name: Setting_fCombatMagicInvisibilityMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e88 is the setting "fCombatMagicInvisibilityMinCastTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2e88[];

extern "C" void sub_14175dff0() {
    DestroySetting<GameSettings>(fCombatMagicInvisibilityMinCastTime_Setting);
}
