// name: Setting_iXPLevelPickLockVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2790 is the setting "iXPLevelPickLockVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2790[];

extern "C" void sub_14178c240() {
    DestroySetting<GameSettings>(iXPLevelPickLockVeryHard_Setting);
}
