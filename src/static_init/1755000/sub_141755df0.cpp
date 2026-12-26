// name: Setting_fSneakSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebb0 is the setting "fSneakSkillMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ebb0[];

extern "C" void sub_141755df0() {
    DestroySetting<GameSettings>(DAT_14209ebb0);
}
