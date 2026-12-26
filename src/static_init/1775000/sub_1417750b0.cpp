// name: Setting_fZKeyMaxForceWeightLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0b0 is the setting "fZKeyMaxForceWeightLow")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceWeightLow[];

extern "C" void sub_1417750b0() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxForceWeightLow);
}
