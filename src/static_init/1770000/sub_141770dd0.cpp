// name: Setting_fLockpickBrokenPicksMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7b8 is the setting "fLockpickBrokenPicksMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickBrokenPicksMult[];

extern "C" void sub_141770dd0() {
    DestroySetting<GameSettings>(Setting_fLockpickBrokenPicksMult);
}
