// name: Setting_fShockSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6a0 is the setting "fShockSegmentVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab6a0[];

extern "C" void sub_141779a70() {
    DestroySetting<GameSettings>(fShockSegmentVariance_Setting);
}
