// name: Setting_fAudioRumblePowerAttackAdj_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d58 is the setting "fAudioRumblePowerAttackAdj:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d58[];

extern "C" void sub_141790520() {
    DestroySetting<IniSettings>(fAudioRumblePowerAttackAdj_audio_Setting);
}
