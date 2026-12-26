// name: Setting_iXPRewardSpeechChallengeVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2898 is the setting "iXPRewardSpeechChallengeVeryEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2898[];

extern "C" void sub_14178cb50() {
    DestroySetting<GameSettings>(DAT_1420b2898);
}
