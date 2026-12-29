// name: Setting_fStatsRotationRampTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb08 is the setting "fStatsRotationRampTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb08[];

extern "C" void sub_14177ad80() {
    DestroySetting<GameSettings>(fStatsRotationRampTime_Setting);
}
