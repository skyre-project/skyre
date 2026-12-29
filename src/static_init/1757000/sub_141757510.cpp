// name: Setting_iFriendHitCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f810 is the setting "iFriendHitCombatAllowed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f810[];

extern "C" void sub_141757510() {
    DestroySetting<GameSettings>(iFriendHitCombatAllowed_Setting);
}
