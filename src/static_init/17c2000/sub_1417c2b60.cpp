// name: Setting_iVolumetricLightingTextureHeightMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fd0 is the setting "iVolumetricLightingTextureHeightMedium:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6fd0[];

extern "C" void sub_1417c2b60() {
    DestroySetting<IniSettings>(DAT_1420d6fd0);
}
