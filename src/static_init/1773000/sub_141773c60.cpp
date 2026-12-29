// name: Setting_fSkillUsageLockPickVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa788 is the setting "fSkillUsageLockPickVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa788[];

extern "C" void sub_141773c60() {
    DestroySetting<GameSettings>(fSkillUsageLockPickVeryHard_Setting);
}
