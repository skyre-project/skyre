// name: Setting_fSubSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab778 is the setting "fSubSegmentVariance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab778[];

extern "C" void sub_1417797a0() {
    DestroySetting<GameSettings>(fSubSegmentVariance_Setting);
}
