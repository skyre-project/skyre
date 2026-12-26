// name: Setting_fActorArmorDesirabilitySkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8850 is the setting "fActorArmorDesirabilitySkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8850[];

extern "C" void sub_14176dd60() {
    DestroySetting<GameSettings>(DAT_1420a8850);
}
