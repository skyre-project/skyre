// name: Setting_fLockSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc60 is the setting "fLockSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fc60[];

extern "C" void sub_141753d70() {
    DestroySetting<GameSettings>(fLockSkillMult_Setting);
}
