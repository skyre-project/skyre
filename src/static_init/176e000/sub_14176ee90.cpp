// name: Setting_fCrimeGoldSkillPenaltyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dd8 is the setting "fCrimeGoldSkillPenaltyMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8dd8[];

extern "C" void sub_14176ee90() {
    DestroySetting<GameSettings>(DAT_1420a8dd8);
}
