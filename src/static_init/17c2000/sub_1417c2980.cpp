// name: Setting_iVolumetricLightingTextureDepthMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fe8 is the setting "iVolumetricLightingTextureDepthMedium:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fe8[];

extern "C" void sub_1417c2980() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureDepthMedium_Display_Setting);
}
