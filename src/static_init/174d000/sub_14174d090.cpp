// name: Setting_iSpeechChallengeDifficultyHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209dfb0 is the setting "iSpeechChallengeDifficultyHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209dfb0[];

extern "C" void sub_14174d090() {
    DestroySetting<GameSettings>(iSpeechChallengeDifficultyHard_Setting);
}
