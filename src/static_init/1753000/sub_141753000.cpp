// name: Setting_fFollowSlowdownZoneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d40 is the setting "fFollowSlowdownZoneWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d40[];

extern "C" void sub_141753000() {
    DestroySetting<GameSettings>(fFollowSlowdownZoneWidth_Setting);
}
