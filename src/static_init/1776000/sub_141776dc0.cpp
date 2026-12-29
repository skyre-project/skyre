// name: Setting_iXPRewardDiscoverSecretArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ff0 is the setting "iXPRewardDiscoverSecretArea")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ff0[];

extern "C" void sub_141776dc0() {
    DestroySetting<GameSettings>(iXPRewardDiscoverSecretArea_Setting);
}
