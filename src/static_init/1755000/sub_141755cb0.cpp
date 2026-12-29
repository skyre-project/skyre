// name: Setting_fSneakPerceptionSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed78 is the setting "fSneakPerceptionSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed78[];

extern "C" void sub_141755cb0() {
    DestroySetting<GameSettings>(fSneakPerceptionSkillMax_Setting);
}
