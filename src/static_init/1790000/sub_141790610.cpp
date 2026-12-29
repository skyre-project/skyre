// name: Setting_fAudioRumbleSmallLerpMax_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3ce0 is the setting "fAudioRumbleSmallLerpMax:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3ce0[];

extern "C" void sub_141790610() {
    DestroySetting<IniSettings>(fAudioRumbleSmallLerpMax_audio_Setting);
}
