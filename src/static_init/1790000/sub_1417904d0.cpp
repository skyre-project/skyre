// name: Setting_fAudioRumbleBigLerpMin_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d10 is the setting "fAudioRumbleBigLerpMin:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d10[];

extern "C" void sub_1417904d0() {
    DestroySetting<IniSettings>(fAudioRumbleBigLerpMin_audio_Setting);
}
