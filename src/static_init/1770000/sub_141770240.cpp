// name: Setting_fGameplayiSpeakingEmotionMinDeltaChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f18 is the setting "fGameplayiSpeakingEmotionMinDeltaChange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f18[];

extern "C" void sub_141770240() {
    DestroySetting<GameSettings>(fGameplayiSpeakingEmotionMinDeltaChange_Setting);
}
