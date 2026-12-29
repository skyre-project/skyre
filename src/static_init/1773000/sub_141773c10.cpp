// name: Setting_fSkillUsageLockPickVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa728 is the setting "fSkillUsageLockPickVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa728[];

extern "C" void sub_141773c10() {
    DestroySetting<GameSettings>(fSkillUsageLockPickVeryEasy_Setting);
}
