// name: Setting_fSkillUsageRechargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa28 is the setting "fSkillUsageRechargeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaa28[];

extern "C" void sub_141773cb0() {
    DestroySetting<GameSettings>(DAT_1420aaa28);
}
