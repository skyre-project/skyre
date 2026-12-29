// name: Setting_iVolumetricLightingTextureWidthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f58 is the setting "iVolumetricLightingTextureWidthLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6f58[];

extern "C" void sub_1417c2c00() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureWidthLow_Display_Setting);
}
