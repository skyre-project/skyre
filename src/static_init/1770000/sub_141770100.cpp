// name: Setting_fGameplaySpeakingEmotionMaxChangeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f48 is the setting "fGameplaySpeakingEmotionMaxChangeValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f48[];

extern "C" void sub_141770100() {
    DestroySetting<GameSettings>(fGameplaySpeakingEmotionMaxChangeValue_Setting);
}
