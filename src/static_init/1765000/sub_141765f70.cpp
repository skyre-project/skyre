// name: Setting_fDamagePCSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7008 is the setting "fDamagePCSkillMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7008[];

extern "C" void sub_141765f70() {
    DestroySetting<GameSettings>(fDamagePCSkillMin_Setting);
}
