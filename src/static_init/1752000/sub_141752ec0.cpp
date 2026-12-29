// name: Setting_fFollowExtraCatchUpSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0da0 is the setting "fFollowExtraCatchUpSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0da0[];

extern "C" void sub_141752ec0() {
    DestroySetting<GameSettings>(fFollowExtraCatchUpSpeedMult_Setting);
}
