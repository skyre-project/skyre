// name: Setting_iXPDeathRewardHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2910 is the setting "iXPDeathRewardHealthThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2910[];

extern "C" void sub_14178bc00() {
    DestroySetting<GameSettings>(iXPDeathRewardHealthThreshold_Setting);
}
