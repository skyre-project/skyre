// name: Setting_iXPLevelSpeechChallengeVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2820 is the setting "iXPLevelSpeechChallengeVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2820[];

extern "C" void sub_14178c380() {
    DestroySetting<GameSettings>(iXPLevelSpeechChallengeVeryEasy_Setting);
}
