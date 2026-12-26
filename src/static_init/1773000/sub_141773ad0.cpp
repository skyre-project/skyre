// name: Setting_fSkillUsageLockPickAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa758 is the setting "fSkillUsageLockPickAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa758[];

extern "C" void sub_141773ad0() {
    DestroySetting<GameSettings>(DAT_1420aa758);
}
