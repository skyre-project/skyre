// name: Setting_fWeaponBlockSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7de8 is the setting "fWeaponBlockSkillUseBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7de8[];

extern "C" void sub_14176ba10() {
    DestroySetting<GameSettings>(fWeaponBlockSkillUseBase_Setting);
}
