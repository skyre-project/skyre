// name: Setting_fJumpFallSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8928 is the setting "fJumpFallSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8928[];

extern "C" void sub_141770920() {
    DestroySetting<GameSettings>(fJumpFallSkillMult_Setting);
}
