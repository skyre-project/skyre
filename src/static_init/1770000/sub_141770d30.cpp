// name: Setting_fLockpickBreakSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa920 is the setting "fLockpickBreakSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa920[];

extern "C" void sub_141770d30() {
    DestroySetting<GameSettings>(fLockpickBreakSkillBase_Setting);
}
