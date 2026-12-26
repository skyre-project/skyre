// name: Setting_fAudioRumbleSmallLerpMin_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3cc8 is the setting "fAudioRumbleSmallLerpMin:audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3cc8[];

extern "C" void sub_141790660() {
    DestroySetting<IniSettings>(DAT_1420b3cc8);
}
