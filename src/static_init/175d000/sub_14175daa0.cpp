// name: Setting_fCombatMagicCloakDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e58 is the setting "fCombatMagicCloakDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2e58[];

extern "C" void sub_14175daa0() {
    DestroySetting<GameSettings>(DAT_1420a2e58);
}
