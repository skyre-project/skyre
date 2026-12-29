// name: Setting_fHandDamageSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b98 is the setting "fHandDamageSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b98[];

extern "C" void sub_1417677d0() {
    DestroySetting<GameSettings>(fHandDamageSkillMult_Setting);
}
