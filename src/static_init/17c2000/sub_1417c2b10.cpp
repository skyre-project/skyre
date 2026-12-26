// name: Setting_iVolumetricLightingTextureHeightLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f70 is the setting "iVolumetricLightingTextureHeightLow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6f70[];

extern "C" void sub_1417c2b10() {
    DestroySetting<IniSettings>(DAT_1420d6f70);
}
