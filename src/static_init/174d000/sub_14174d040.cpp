// name: Setting_iSpeechChallengeDifficultyEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df80 is the setting "iSpeechChallengeDifficultyEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209df80[];

extern "C" void sub_14174d040() {
    DestroySetting<GameSettings>(iSpeechChallengeDifficultyEasy_Setting);
}
