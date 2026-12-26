// name: Setting_iXPLevelSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2850 is the setting "iXPLevelSpeechChallengeAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2850[];

extern "C" void sub_14178c290() {
    DestroySetting<GameSettings>(DAT_1420b2850);
}
