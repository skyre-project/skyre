// name: Setting_iLockLevelMaxHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773c8 is the setting "iLockLevelMaxHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420773c8[];

extern "C" void sub_14173e190() {
    DestroySetting<GameSettings>(iLockLevelMaxHard_Setting);
}
