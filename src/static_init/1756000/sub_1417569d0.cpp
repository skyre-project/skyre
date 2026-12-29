// name: Setting_fWaterKnockdownSizeVeryLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f168 is the setting "fWaterKnockdownSizeVeryLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f168[];

extern "C" void sub_1417569d0() {
    DestroySetting<GameSettings>(fWaterKnockdownSizeVeryLarge_Setting);
}
