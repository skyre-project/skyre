// name: Setting_fConstructibleSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabd8 is the setting "fConstructibleSkillUseMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aabd8[];

extern "C" void sub_14176ec60() {
    DestroySetting<GameSettings>(fConstructibleSkillUseMult_Setting);
}
