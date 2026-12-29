// name: Setting_iXPRewardSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28e0 is the setting "iXPRewardSpeechChallengeHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28e0[];

extern "C" void sub_14178cb00() {
    DestroySetting<GameSettings>(iXPRewardSpeechChallengeHard_Setting);
}
