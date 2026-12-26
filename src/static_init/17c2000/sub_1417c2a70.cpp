// name: Setting_iVolumetricLightingTextureFormatMedium_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7000 is the setting "iVolumetricLightingTextureFormatMedium:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7000[];

extern "C" void sub_1417c2a70() {
    DestroySetting<IniSettings>(DAT_1420d7000);
}
