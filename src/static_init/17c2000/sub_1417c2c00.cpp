// name: Setting_iVolumetricLightingTextureWidthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f58 is the setting "iVolumetricLightingTextureWidthLow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6f58[];

extern "C" void sub_1417c2c00() {
    DestroySetting<IniSettings>(DAT_1420d6f58);
}
