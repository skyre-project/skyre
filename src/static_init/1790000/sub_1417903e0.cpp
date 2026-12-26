// name: Setting_fAudioRumbleBigDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d40 is the setting "fAudioRumbleBigDeadZone:audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3d40[];

extern "C" void sub_1417903e0() {
    DestroySetting<IniSettings>(DAT_1420b3d40);
}
