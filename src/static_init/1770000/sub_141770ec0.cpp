// name: Setting_fLockpickSkillSweetSpotBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7d0 is the setting "fLockpickSkillSweetSpotBase")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickSkillSweetSpotBase[];

extern "C" void sub_141770ec0() {
    DestroySetting<GameSettings>(Setting_fLockpickSkillSweetSpotBase);
}
