// name: Setting_fActionPointsAimAdjustment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d58 is the setting "fActionPointsAimAdjustment")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d58[];

extern "C" void sub_14178a540() {
    DestroySetting<GameSettings>(fActionPointsAimAdjustment_Setting);
}
