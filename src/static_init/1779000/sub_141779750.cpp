// name: Setting_fShockBranchSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab760 is the setting "fShockBranchSegmentVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab760[];

extern "C" void sub_141779750() {
    DestroySetting<GameSettings>(fShockBranchSegmentVariance_Setting);
}
