// name: Setting_iXPLevelPickLockAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2760 is the setting "iXPLevelPickLockAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2760[];

extern "C" void sub_14178c100() {
    DestroySetting<GameSettings>(iXPLevelPickLockAverage_Setting);
}
