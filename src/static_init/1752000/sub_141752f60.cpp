// name: Setting_fFollowRunMaxSpeedupMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d10 is the setting "fFollowRunMaxSpeedupMultiplier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d10[];

extern "C" void sub_141752f60() {
    DestroySetting<GameSettings>(fFollowRunMaxSpeedupMultiplier_Setting);
}
