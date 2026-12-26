// name: Setting_fLockpickSkillPartialPickMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa890 is the setting "fLockpickSkillPartialPickMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillPartialPickMult[];

extern "C" void sub_141770e70() {
    DestroySetting<GameSettings>(Setting_fLockpickSkillPartialPickMult);
}
