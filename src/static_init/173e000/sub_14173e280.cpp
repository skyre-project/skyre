// name: Setting_iLockLevelMaxVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773e0 is the setting "iLockLevelMaxVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420773e0[];

extern "C" void sub_14173e280() {
    DestroySetting<GameSettings>(iLockLevelMaxVeryHard_Setting);
}
