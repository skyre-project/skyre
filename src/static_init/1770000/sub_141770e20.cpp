// name: Setting_fLockpickSkillPartialPickBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa878 is the setting "fLockpickSkillPartialPickBase")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillPartialPickBase[];

extern "C" void sub_141770e20() {
    DestroySetting<GameSettings>(Setting_fLockpickSkillPartialPickBase);
}
