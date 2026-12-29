// name: Setting_iXPLevelSpeechChallengeVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2880 is the setting "iXPLevelSpeechChallengeVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2880[];

extern "C" void sub_14178c3d0() {
    DestroySetting<GameSettings>(iXPLevelSpeechChallengeVeryHard_Setting);
}
