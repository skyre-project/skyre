// name: Setting_sLockLevelNameVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772f0 is the setting "sLockLevelNameVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420772f0[];

extern "C" void sub_14173e7d0() {
    DestroySetting<GameSettings>(sLockLevelNameVeryEasy_Setting);
}
