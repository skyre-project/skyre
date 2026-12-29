// name: Setting_iXPLevelPickLockVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2730 is the setting "iXPLevelPickLockVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2730[];

extern "C" void sub_14178c1f0() {
    DestroySetting<GameSettings>(iXPLevelPickLockVeryEasy_Setting);
}
