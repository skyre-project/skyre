// name: Setting_fMagicResistActorSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aadb8 is the setting "fMagicResistActorSkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aadb8[];

extern "C" void sub_141778760() {
    DestroySetting<GameSettings>(DAT_1420aadb8);
}
