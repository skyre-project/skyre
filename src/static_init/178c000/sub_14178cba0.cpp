// name: Setting_iXPRewardSpeechChallengeVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28f8 is the setting "iXPRewardSpeechChallengeVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28f8[];

extern "C" void sub_14178cba0() {
    DestroySetting<GameSettings>(iXPRewardSpeechChallengeVeryHard_Setting);
}
