// name: Setting_fTemperingSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaae8 is the setting "fTemperingSkillUseMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaae8[];

extern "C" void sub_141774890() {
    DestroySetting<GameSettings>(fTemperingSkillUseMult_Setting);
}
