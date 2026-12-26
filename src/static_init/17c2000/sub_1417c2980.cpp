// name: Setting_iVolumetricLightingTextureDepthMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fe8 is the setting "iVolumetricLightingTextureDepthMedium:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6fe8[];

extern "C" void sub_1417c2980() {
    DestroySetting<IniSettings>(DAT_1420d6fe8);
}
