// name: Setting_iXPLevelSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2850 is the setting "iXPLevelSpeechChallengeAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2850[];

extern "C" void sub_14178c290() {
    DestroySetting<GameSettings>(iXPLevelSpeechChallengeAverage_Setting);
}
