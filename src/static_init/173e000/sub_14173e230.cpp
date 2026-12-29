// name: Setting_iLockLevelMaxVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077380 is the setting "iLockLevelMaxVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077380[];

extern "C" void sub_14173e230() {
    DestroySetting<GameSettings>(iLockLevelMaxVeryEasy_Setting);
}
