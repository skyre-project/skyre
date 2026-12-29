// name: Setting_fWaterAudioFadeInSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35c0 is the setting "fWaterAudioFadeInSeconds:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b35c0[];

extern "C" void sub_14178ec80() {
    DestroySetting<IniSettings>(fWaterAudioFadeInSeconds_Audio_Setting);
}
