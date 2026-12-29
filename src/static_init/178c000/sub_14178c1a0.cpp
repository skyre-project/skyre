// name: Setting_iXPLevelPickLockHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2778 is the setting "iXPLevelPickLockHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2778[];

extern "C" void sub_14178c1a0() {
    DestroySetting<GameSettings>(iXPLevelPickLockHard_Setting);
}
