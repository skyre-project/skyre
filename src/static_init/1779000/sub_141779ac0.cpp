// name: Setting_fShockSubSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6d0 is the setting "fShockSubSegmentVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab6d0[];

extern "C" void sub_141779ac0() {
    DestroySetting<GameSettings>(fShockSubSegmentVariance_Setting);
}
