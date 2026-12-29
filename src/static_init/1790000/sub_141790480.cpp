// name: Setting_fAudioRumbleBigLerpMax_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d28 is the setting "fAudioRumbleBigLerpMax:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d28[];

extern "C" void sub_141790480() {
    DestroySetting<IniSettings>(fAudioRumbleBigLerpMax_audio_Setting);
}
