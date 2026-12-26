// name: Setting_fCombatTeammateFollowRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b90 is the setting "fCombatTeammateFollowRadiusMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4b90[];

extern "C" void sub_141765610() {
    DestroySetting<GameSettings>(DAT_1420a4b90);
}
