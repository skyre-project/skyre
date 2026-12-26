// name: Setting_fLockSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc60 is the setting "fLockSkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fc60[];

extern "C" void sub_141753d70() {
    DestroySetting<GameSettings>(DAT_14209fc60);
}
