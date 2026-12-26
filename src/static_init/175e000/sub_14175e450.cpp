// name: Setting_fCombatMagicTargetEffectMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f18 is the setting "fCombatMagicTargetEffectMinCastTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2f18[];

extern "C" void sub_14175e450() {
    DestroySetting<GameSettings>(DAT_1420a2f18);
}
