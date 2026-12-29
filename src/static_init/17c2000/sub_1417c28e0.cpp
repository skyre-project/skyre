// name: Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7048 is the setting "iVolumetricLightingTextureDepthHigh:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7048[];

extern "C" void sub_1417c28e0() {
    DestroySetting<IniSettings>(iVolumetricLightingTextureDepthHigh_Display_Setting);
}
