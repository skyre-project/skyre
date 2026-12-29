// name: Setting_fSkillUsageLockPickEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa740 is the setting "fSkillUsageLockPickEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa740[];

extern "C" void sub_141773b70() {
    DestroySetting<GameSettings>(fSkillUsageLockPickEasy_Setting);
}
