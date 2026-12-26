// name: Setting_fShieldBashSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cf8 is the setting "fShieldBashSkillUseMult")
#include "types/SettingInit.h"
extern "C" char Setting_fShieldBashSkillUseMult[];

extern "C" void sub_1417695d0() {
    DestroySetting<GameSettings>(Setting_fShieldBashSkillUseMult);
}
