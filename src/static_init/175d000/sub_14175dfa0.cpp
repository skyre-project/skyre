// name: Setting_fCombatMagicInvisibilityDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ea0 is the setting "fCombatMagicInvisibilityDistance")
#include "types/SettingInit.h"
extern "C" char fCombatMagicInvisibilityDistance[];

extern "C" void sub_14175dfa0() {
    DestroySetting<GameSettings>(fCombatMagicInvisibilityDistance);
}
