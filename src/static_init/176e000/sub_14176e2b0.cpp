// name: Setting_fBowZoomStaminaDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b98 is the setting "fBowZoomStaminaDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b98[];

extern "C" void sub_14176e2b0() {
    DestroySetting<GameSettings>(fBowZoomStaminaDrainMult_Setting);
}
