// name: Setting_iLockLevelMaxImpossible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773f8 is the setting "iLockLevelMaxImpossible")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420773f8[];

extern "C" void sub_14173e1e0() {
    DestroySetting<GameSettings>(iLockLevelMaxImpossible_Setting);
}
