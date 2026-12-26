// name: Setting_fZKeyComplexHelperWeightMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa128 is the setting "fZKeyComplexHelperWeightMax")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperWeightMax[];

extern "C" void sub_141774de0() {
    DestroySetting<GameSettings>(Setting_fZKeyComplexHelperWeightMax);
}
