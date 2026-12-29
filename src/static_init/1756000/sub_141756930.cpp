// name: Setting_fWaterKnockdownSizeNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f138 is the setting "fWaterKnockdownSizeNormal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f138[];

extern "C" void sub_141756930() {
    DestroySetting<GameSettings>(fWaterKnockdownSizeNormal_Setting);
}
