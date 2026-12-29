// name: Setting_iSpeechChallengeDifficultyVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209dfc8 is the setting "iSpeechChallengeDifficultyVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209dfc8[];

extern "C" void sub_14174d130() {
    DestroySetting<GameSettings>(iSpeechChallengeDifficultyVeryHard_Setting);
}
