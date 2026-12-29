// name: Setting_sSkillIncreased_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdc8 is the setting "sSkillIncreased")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acdc8[];

extern "C" void sub_1417875d0() {
    DestroySetting<GameSettings>(sSkillIncreased_Setting);
}
