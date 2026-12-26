// name: Setting_fAIAimBlockedToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06c8 is the setting "fAIAimBlockedToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIAimBlockedToleranceDegrees[];

extern "C" void sub_14174f3b0() {
    DestroySetting<GameSettings>(Setting_fAIAimBlockedToleranceDegrees);
}
