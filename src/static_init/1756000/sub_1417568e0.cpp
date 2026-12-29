// name: Setting_fWaterKnockdownSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f150 is the setting "fWaterKnockdownSizeLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f150[];

extern "C" void sub_1417568e0() {
    DestroySetting<GameSettings>(fWaterKnockdownSizeLarge_Setting);
}
