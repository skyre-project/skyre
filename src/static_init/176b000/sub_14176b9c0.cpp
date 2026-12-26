// name: Setting_fWeaponBashSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d28 is the setting "fWeaponBashSkillUseMult")
#include "types/SettingInit.h"
extern "C" char Setting_fWeaponBashSkillUseMult[];

extern "C" void sub_14176b9c0() {
    DestroySetting<GameSettings>(Setting_fWeaponBashSkillUseMult);
}
