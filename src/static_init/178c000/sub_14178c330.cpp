// name: Setting_iXPLevelSpeechChallengeHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2868 is the setting "iXPLevelSpeechChallengeHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2868[];

extern "C" void sub_14178c330() {
    DestroySetting<GameSettings>(iXPLevelSpeechChallengeHard_Setting);
}
