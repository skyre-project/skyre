// name: Setting_iVolumetricLightingNoiseTextureHeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7090 is the setting "iVolumetricLightingNoiseTextureHeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7090[];

extern "C" void sub_1417c27f0() {
    DestroySetting<IniSettings>(iVolumetricLightingNoiseTextureHeight_Display_Setting);
}
