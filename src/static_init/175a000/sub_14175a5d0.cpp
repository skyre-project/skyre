// name: Setting_fCombatCoverAttackOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24e0 is the setting "fCombatCoverAttackOffsetDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a24e0[];

extern "C" void sub_14175a5d0() {
    DestroySetting<GameSettings>(DAT_1420a24e0);
}
