// name: Setting_fMagicResistActorSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aadb8 is the setting "fMagicResistActorSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aadb8[];

extern "C" void sub_141778760() {
    DestroySetting<GameSettings>(fMagicResistActorSkillMult_Setting);
}
