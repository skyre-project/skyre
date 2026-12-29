// name: Setting_fAIIdleAnimationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05f0 is the setting "fAIIdleAnimationDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05f0[];

extern "C" void sub_14174fef0() {
    DestroySetting<GameSettings>(fAIIdleAnimationDistance_Setting);
}
