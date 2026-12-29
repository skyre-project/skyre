// name: Setting_fFollowStopZoneMinMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d58 is the setting "fFollowStopZoneMinMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d58[];

extern "C" void sub_1417530f0() {
    DestroySetting<GameSettings>(fFollowStopZoneMinMult_Setting);
}
