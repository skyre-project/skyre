// name: Setting_iXPRewardSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28c8 is the setting "iXPRewardSpeechChallengeAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b28c8[];

extern "C" void sub_14178ca60() {
    DestroySetting<GameSettings>(iXPRewardSpeechChallengeAverage_Setting);
}
