// name: Setting_fDetectionUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f030 is the setting "fDetectionUpdateTimeMin")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMin[];

extern "C" void sub_1417523d0() {
    DestroySetting<GameSettings>(Setting_fDetectionUpdateTimeMin);
}
