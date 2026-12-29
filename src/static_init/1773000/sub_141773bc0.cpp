// name: Setting_fSkillUsageLockPickHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa770 is the setting "fSkillUsageLockPickHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa770[];

extern "C" void sub_141773bc0() {
    DestroySetting<GameSettings>(fSkillUsageLockPickHard_Setting);
}
