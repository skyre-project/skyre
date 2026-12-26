// name: Setting_fZKeyMaxForceWeightHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa098 is the setting "fZKeyMaxForceWeightHigh")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceWeightHigh[];

extern "C" void sub_141775060() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxForceWeightHigh);
}
