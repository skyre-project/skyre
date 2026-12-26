// name: Setting_fZKeyMaxForceScaleHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa068 is the setting "fZKeyMaxForceScaleHigh")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceScaleHigh[];

extern "C" void sub_141774fc0() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxForceScaleHigh);
}
