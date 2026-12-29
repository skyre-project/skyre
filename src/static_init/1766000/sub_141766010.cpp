// name: Setting_fDamageSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fd8 is the setting "fDamageSkillMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fd8[];

extern "C" void sub_141766010() {
    DestroySetting<GameSettings>(fDamageSkillMin_Setting);
}
