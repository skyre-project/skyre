// name: Setting_iGameplayiSpeakingEmotionListenValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f00 is the setting "iGameplayiSpeakingEmotionListenValue")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9f00[];

extern "C" void sub_141775ec0() {
    DestroySetting<GameSettings>(DAT_1420a9f00);
}
