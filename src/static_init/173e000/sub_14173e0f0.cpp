// name: Setting_iLockLevelMaxAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773b0 is the setting "iLockLevelMaxAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420773b0[];

extern "C" void sub_14173e0f0() {
    DestroySetting<GameSettings>(DAT_1420773b0);
}
