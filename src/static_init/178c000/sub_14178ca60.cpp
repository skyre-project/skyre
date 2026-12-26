// name: Setting_iXPRewardSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28c8 is the setting "iXPRewardSpeechChallengeAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420b28c8[];

extern "C" void sub_14178ca60() {
    DestroySetting<GameSettings>(DAT_1420b28c8);
}
