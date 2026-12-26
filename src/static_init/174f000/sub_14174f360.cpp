// name: Setting_fAIAimBlockedHalfCircleRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06e0 is the setting "fAIAimBlockedHalfCircleRadius")
#include "types/SettingInit.h"
extern "C" char Setting_fAIAimBlockedHalfCircleRadius[];

extern "C" void sub_14174f360() {
    DestroySetting<GameSettings>(Setting_fAIAimBlockedHalfCircleRadius);
}
