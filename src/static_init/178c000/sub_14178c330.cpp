// name: Setting_iXPLevelSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2868 is the setting "iXPLevelSpeechChallengeHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2868[];

extern "C" void sub_14178c330() {
    DestroySetting<GameSettings>(DAT_1420b2868);
}
