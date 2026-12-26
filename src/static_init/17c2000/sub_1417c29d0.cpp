// name: Setting_iVolumetricLightingTextureFormatHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7060 is the setting "iVolumetricLightingTextureFormatHigh:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7060[];

extern "C" void sub_1417c29d0() {
    DestroySetting<IniSettings>(DAT_1420d7060);
}
