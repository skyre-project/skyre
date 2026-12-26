// name: Setting_fWeaponBashSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d10 is the setting "fWeaponBashSkillUseBase")
#include "types/SettingInit.h"
extern "C" char Setting_fWeaponBashSkillUseBase[];

extern "C" void sub_14176b970() {
    DestroySetting<GameSettings>(Setting_fWeaponBashSkillUseBase);
}
