// name: Setting_fSkillUsageLockPickBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7a0 is the setting "fSkillUsageLockPickBroken")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa7a0[];

extern "C" void sub_141773b20() {
    DestroySetting<GameSettings>(fSkillUsageLockPickBroken_Setting);
}
