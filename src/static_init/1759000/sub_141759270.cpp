// name: Setting_fCombatAttackAnticipatedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1808 is the setting "fCombatAttackAnticipatedDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1808[];

extern "C" void sub_141759270() {
    DestroySetting<GameSettings>(DAT_1420a1808);
}
