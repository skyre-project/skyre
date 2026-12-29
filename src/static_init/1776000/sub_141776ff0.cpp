// name: Setting_fAddictionUsageMonitorThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8f8 is the setting "fAddictionUsageMonitorThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab8f8[];

extern "C" void sub_141776ff0() {
    DestroySetting<GameSettings>(fAddictionUsageMonitorThreshold_Setting);
}
