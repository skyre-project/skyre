// name: Setting_fFollowRunMinSlowdownMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d28 is the setting "fFollowRunMinSlowdownMultiplier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d28[];

extern "C" void sub_141752fb0() {
    DestroySetting<GameSettings>(fFollowRunMinSlowdownMultiplier_Setting);
}
