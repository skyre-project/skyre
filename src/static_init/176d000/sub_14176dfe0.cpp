// name: Setting_fActorWeaponDesirabilitySkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8820 is the setting "fActorWeaponDesirabilitySkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8820[];

extern "C" void sub_14176dfe0() {
    DestroySetting<GameSettings>(DAT_1420a8820);
}
