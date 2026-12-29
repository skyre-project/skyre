// name: Setting_iXPLevelPickLockEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2748 is the setting "iXPLevelPickLockEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2748[];

extern "C" void sub_14178c150() {
    DestroySetting<GameSettings>(iXPLevelPickLockEasy_Setting);
}
