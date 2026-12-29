// name: Setting_fHazardMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9d0 is the setting "fHazardMaxWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab9d0[];

extern "C" void sub_141777130() {
    DestroySetting<GameSettings>(fHazardMaxWaitTime_Setting);
}
