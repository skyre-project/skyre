// name: Setting_uWaterAudioAmbientAttenuation_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3620 is the setting "uWaterAudioAmbientAttenuation:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3620[];

extern "C" void sub_14178ed50() {
    DestroySetting<IniSettings>(uWaterAudioAmbientAttenuation_Audio_Setting);
}
