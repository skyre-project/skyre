// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bb8 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMinDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2bb8[];

extern "C" void sub_14175a0d0() {
    DestroySetting<GameSettings>(DAT_1420a2bb8);
}
