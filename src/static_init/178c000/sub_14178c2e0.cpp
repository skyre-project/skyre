// name: Setting_iXPLevelSpeechChallengeEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2838 is the setting "iXPLevelSpeechChallengeEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2838[];

extern "C" void sub_14178c2e0() {
    DestroySetting<GameSettings>(iXPLevelSpeechChallengeEasy_Setting);
}
