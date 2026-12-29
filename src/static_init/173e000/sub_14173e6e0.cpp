// name: Setting_sLockLevelNameEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077308 is the setting "sLockLevelNameEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077308[];

extern "C" void sub_14173e6e0() {
    DestroySetting<GameSettings>(sLockLevelNameEasy_Setting);
}
