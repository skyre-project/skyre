// name: Setting_iVolumetricLightingNoiseTextureDepth_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d70a8 is the setting "iVolumetricLightingNoiseTextureDepth:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70a8[];

extern "C" void sub_1417c27a0() {
    DestroySetting<IniSettings>(iVolumetricLightingNoiseTextureDepth_Display_Setting);
}
