// name: Setting_iXPRewardSpeechChallengeVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28f8 is the setting "iXPRewardSpeechChallengeVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b28f8[];

extern "C" void sub_14178cba0() {
    DestroySetting<GameSettings>(DAT_1420b28f8);
}
