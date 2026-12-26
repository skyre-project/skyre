// name: Setting_iVolumetricLightingTextureWidthHigh_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7018 is the setting "iVolumetricLightingTextureWidthHigh:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7018[];

extern "C" void sub_1417c2bb0() {
    DestroySetting<IniSettings>(DAT_1420d7018);
}
