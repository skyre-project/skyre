// name: Setting_fAudioRumbleSmallDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cf8 is the setting "fAudioRumbleSmallDeadZone:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3cf8[];

extern "C" void sub_141790570() {
    DestroySetting<IniSettings>(fAudioRumbleSmallDeadZone_audio_Setting);
}
