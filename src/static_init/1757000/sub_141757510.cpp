// name: Setting_iFriendHitCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f810 is the setting "iFriendHitCombatAllowed")
#include "types/SettingInit.h"
extern "C" char DAT_14209f810[];

extern "C" void sub_141757510() {
    DestroySetting<GameSettings>(DAT_14209f810);
}
