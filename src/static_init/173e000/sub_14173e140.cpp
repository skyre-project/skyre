// name: Setting_iLockLevelMaxEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077398 is the setting "iLockLevelMaxEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077398[];

extern "C" void sub_14173e140() {
    DestroySetting<GameSettings>(iLockLevelMaxEasy_Setting);
}
