// name: Setting_fAudioRumbleSmallDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cf8 is the setting "fAudioRumbleSmallDeadZone:audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3cf8[];

extern "C" void sub_141790570() {
    DestroySetting<IniSettings>(DAT_1420b3cf8);
}
