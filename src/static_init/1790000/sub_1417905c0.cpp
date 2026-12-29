// name: Setting_fAudioRumbleSmallExponent_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c98 is the setting "fAudioRumbleSmallExponent:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3c98[];

extern "C" void sub_1417905c0() {
    DestroySetting<IniSettings>(fAudioRumbleSmallExponent_audio_Setting);
}
