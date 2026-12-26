// name: Setting_fAudioRumbleSmallExponent_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c98 is the setting "fAudioRumbleSmallExponent:audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3c98[];

extern "C" void sub_1417905c0() {
    DestroySetting<IniSettings>(DAT_1420b3c98);
}
