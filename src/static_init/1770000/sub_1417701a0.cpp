// name: Setting_fGameplayVoiceFilePadding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f78 is the setting "fGameplayVoiceFilePadding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f78[];

extern "C" void sub_1417701a0() {
    DestroySetting<GameSettings>(fGameplayVoiceFilePadding_Setting);
}
