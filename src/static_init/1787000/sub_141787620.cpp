// name: Setting_sSkillIncreasedNum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acde0 is the setting "sSkillIncreasedNum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acde0[];

extern "C" void sub_141787620() {
    DestroySetting<GameSettings>(sSkillIncreasedNum_Setting);
}
