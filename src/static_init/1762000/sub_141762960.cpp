// name: Setting_fBlockSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7188 is the setting "fBlockSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7188[];

extern "C" void sub_141762960() {
    DestroySetting<GameSettings>(fBlockSkillMult_Setting);
}
