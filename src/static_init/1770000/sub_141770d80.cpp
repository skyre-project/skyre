// name: Setting_fLockpickBreakSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa938 is the setting "fLockpickBreakSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa938[];

extern "C" void sub_141770d80() {
    DestroySetting<GameSettings>(fLockpickBreakSkillMult_Setting);
}
