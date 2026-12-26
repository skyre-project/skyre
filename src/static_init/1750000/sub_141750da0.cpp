// name: Setting_fAIUseMagicToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0668 is the setting "fAIUseMagicToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseMagicToleranceDegrees[];

extern "C" void sub_141750da0() {
    DestroySetting<GameSettings>(Setting_fAIUseMagicToleranceDegrees);
}
