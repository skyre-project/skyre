// name: Setting_fAudioRumbleBigDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d40 is the setting "fAudioRumbleBigDeadZone:audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d40[];

extern "C" void sub_1417903e0() {
    DestroySetting<IniSettings>(fAudioRumbleBigDeadZone_audio_Setting);
}
