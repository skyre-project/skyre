// name: Setting_iVolumetricLightingTextureDepthLow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6f88 is the setting "iVolumetricLightingTextureDepthLow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6f88[];

extern "C" void sub_1417c2930() {
    DestroySetting<IniSettings>(DAT_1420d6f88);
}
