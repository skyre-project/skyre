// name: Setting_fActionPointsRestoreRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0db8 is the setting "fActionPointsRestoreRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0db8[];

extern "C" void sub_14178a900() {
    DestroySetting<GameSettings>(fActionPointsRestoreRate_Setting);
}
