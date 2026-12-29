// name: Setting_fSkillUsageSneakHidden_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa10 is the setting "fSkillUsageSneakHidden")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaa10[];

extern "C" void sub_141773d00() {
    DestroySetting<GameSettings>(fSkillUsageSneakHidden_Setting);
}
