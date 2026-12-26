// name: Setting_fCombatMagicStaggerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2de0 is the setting "fCombatMagicStaggerDistance")
#include "types/SettingInit.h"
extern "C" char fCombatMagicStaggerDistance[];

extern "C" void sub_14175e310() {
    DestroySetting<GameSettings>(fCombatMagicStaggerDistance);
}
