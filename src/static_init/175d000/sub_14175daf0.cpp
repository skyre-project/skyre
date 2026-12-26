// name: Setting_fCombatMagicCloakDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e40 is the setting "fCombatMagicCloakDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2e40[];

extern "C" void sub_14175daf0() {
    DestroySetting<GameSettings>(DAT_1420a2e40);
}
