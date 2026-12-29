// name: Setting_fFollowWalkMaxSpeedupMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ce0 is the setting "fFollowWalkMaxSpeedupMultiplier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ce0[];

extern "C" void sub_141753140() {
    DestroySetting<GameSettings>(fFollowWalkMaxSpeedupMultiplier_Setting);
}
