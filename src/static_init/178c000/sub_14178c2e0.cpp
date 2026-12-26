// name: Setting_iXPLevelSpeechChallengeEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2838 is the setting "iXPLevelSpeechChallengeEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2838[];

extern "C" void sub_14178c2e0() {
    DestroySetting<GameSettings>(DAT_1420b2838);
}
