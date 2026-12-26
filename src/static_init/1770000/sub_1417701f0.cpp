// name: Setting_fGameplayiSpeakingEmotionMaxDeltaChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f30 is the setting "fGameplayiSpeakingEmotionMaxDeltaChange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9f30[];

extern "C" void sub_1417701f0() {
    DestroySetting<GameSettings>(DAT_1420a9f30);
}
