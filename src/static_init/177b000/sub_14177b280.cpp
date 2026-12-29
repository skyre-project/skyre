// name: Setting_fSubtitleSpeechDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbd8 is the setting "fSubtitleSpeechDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adbd8[];

extern "C" void sub_14177b280() {
    DestroySetting<GameSettings>(fSubtitleSpeechDelay_Setting);
}
