// name: Setting_iXPRewardDiscoverMapMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fd8 is the setting "iXPRewardDiscoverMapMarker")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9fd8[];

extern "C" void sub_141776d70() {
    DestroySetting<GameSettings>(iXPRewardDiscoverMapMarker_Setting);
}
