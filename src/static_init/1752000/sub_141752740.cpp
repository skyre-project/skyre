// name: Setting_fEssentialNonCombatHealRateBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ff8 is the setting "fEssentialNonCombatHealRateBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0ff8[];

extern "C" void sub_141752740() {
    DestroySetting<GameSettings>(DAT_1420a0ff8);
}
