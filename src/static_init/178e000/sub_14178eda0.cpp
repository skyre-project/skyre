// name: Setting_uWaterAudioAxisSamplePoints_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3608 is the setting "uWaterAudioAxisSamplePoints:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3608[];

extern "C" void sub_14178eda0() {
    DestroySetting<IniSettings>(uWaterAudioAxisSamplePoints_Audio_Setting);
}
