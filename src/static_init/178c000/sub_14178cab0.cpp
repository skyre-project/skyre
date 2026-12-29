// name: Setting_iXPRewardSpeechChallengeEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28b0 is the setting "iXPRewardSpeechChallengeEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28b0[];

extern "C" void sub_14178cab0() {
    DestroySetting<GameSettings>(iXPRewardSpeechChallengeEasy_Setting);
}
