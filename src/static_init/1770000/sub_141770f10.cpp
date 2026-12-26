// name: Setting_fLockpickSkillSweetSpotMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7e8 is the setting "fLockpickSkillSweetSpotMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillSweetSpotMult[];

extern "C" void sub_141770f10() {
    DestroySetting<GameSettings>(Setting_fLockpickSkillSweetSpotMult);
}
