// name: Setting_iFriendHitNonCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f828 is the setting "iFriendHitNonCombatAllowed")
#include "types/SettingInit.h"
extern "C" char DAT_14209f828[];

extern "C" void sub_141757560() {
    DestroySetting<GameSettings>(DAT_14209f828);
}
