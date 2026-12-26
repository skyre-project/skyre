// name: Setting_fObjectWeightPickupDetectionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0560 is the setting "fObjectWeightPickupDetectionMult")
#include "types/SettingInit.h"
extern "C" char Setting_fObjectWeightPickupDetectionMult[];

extern "C" void sub_141753fa0() {
    DestroySetting<GameSettings>(Setting_fObjectWeightPickupDetectionMult);
}
