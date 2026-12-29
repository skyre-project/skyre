// name: Setting_iVolumetricLightingTextureFormatLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6fa0 is the setting "iVolumetricLightingTextureFormatLow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6fa0[];

extern "C" void sub_1417c2a20() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureFormatLow_Display_Setting);
}
