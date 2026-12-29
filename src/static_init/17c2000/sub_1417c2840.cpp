// name: Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7078 is the setting "iVolumetricLightingNoiseTextureWidth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7078[];

extern "C" void sub_1417c2840() {
    DestroySetting<IniSettings>(iVolumetricLightingNoiseTextureWidth_Display_Setting);
}
