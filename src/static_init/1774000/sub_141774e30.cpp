// name: Setting_fZKeyComplexHelperWeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa140 is the setting "fZKeyComplexHelperWeightMin")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperWeightMin[];

extern "C" void sub_141774e30() {
    DestroySetting<GameSettings>(Setting_fZKeyComplexHelperWeightMin);
}
