// name: Setting_iVolumetricLightingTextureHeightHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7030 is the setting "iVolumetricLightingTextureHeightHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7030[];

extern "C" void sub_1417c2ac0() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureHeightHigh_Display_Setting);
}
