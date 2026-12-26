// name: Setting_iGameplayiSpeakingEmotionDeltaChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ee8 is the setting "iGameplayiSpeakingEmotionDeltaChange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9ee8[];

extern "C" void sub_141775e70() {
    DestroySetting<GameSettings>(DAT_1420a9ee8);
}
