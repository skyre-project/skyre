// name: Setting_fSweetSpotAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa830 is the setting "fSweetSpotAverage")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotAverage[];

extern "C" void sub_141774610() {
    DestroySetting<GameSettings>(Setting_fSweetSpotAverage);
}
