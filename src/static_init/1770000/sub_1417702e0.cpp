// name: Setting_fGrabMaxWeightWalking_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9540 is the setting "fGrabMaxWeightWalking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9540[];

extern "C" void sub_1417702e0() {
    DestroySetting<GameSettings>(fGrabMaxWeightWalking_Setting);
}
