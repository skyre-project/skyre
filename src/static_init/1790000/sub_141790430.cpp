// name: Setting_fAudioRumbleBigExponent_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cb0 is the setting "fAudioRumbleBigExponent:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3cb0[];

extern "C" void sub_141790430() {
    DestroySetting<IniSettings>(fAudioRumbleBigExponent_audio_Setting);
}
