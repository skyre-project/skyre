// name: Setting_fWaterAudioFadeOutSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35d8 is the setting "fWaterAudioFadeOutSeconds:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b35d8[];

extern "C" void sub_14178ecd0() {
    DestroySetting<IniSettings>(DAT_1420b35d8);
}
