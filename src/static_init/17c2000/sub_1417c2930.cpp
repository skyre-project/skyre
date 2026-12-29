// name: Setting_iVolumetricLightingTextureDepthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f88 is the setting "iVolumetricLightingTextureDepthLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6f88[];

extern "C" void sub_1417c2930() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureDepthLow_Display_Setting);
}
