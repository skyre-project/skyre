// name: Setting_uWaterAudioSamplePointsToUse_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35f0 is the setting "uWaterAudioSamplePointsToUse:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b35f0[];

extern "C" void sub_14178edf0() {
    DestroySetting<IniSettings>(DAT_1420b35f0);
}
