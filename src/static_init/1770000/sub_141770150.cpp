// name: Setting_fGameplaySpeakingEmotionMinChangeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f60 is the setting "fGameplaySpeakingEmotionMinChangeValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f60[];

extern "C" void sub_141770150() {
    DestroySetting<GameSettings>(fGameplaySpeakingEmotionMinChangeValue_Setting);
}
