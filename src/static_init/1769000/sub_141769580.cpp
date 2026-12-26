// name: Setting_fShieldBashSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ce0 is the setting "fShieldBashSkillUseBase")
#include "types/SettingInit.h"
extern "C" char Setting_fShieldBashSkillUseBase[];

extern "C" void sub_141769580() {
    DestroySetting<GameSettings>(Setting_fShieldBashSkillUseBase);
}
