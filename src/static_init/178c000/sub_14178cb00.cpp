// name: Setting_iXPRewardSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28e0 is the setting "iXPRewardSpeechChallengeHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b28e0[];

extern "C" void sub_14178cb00() {
    DestroySetting<GameSettings>(DAT_1420b28e0);
}
