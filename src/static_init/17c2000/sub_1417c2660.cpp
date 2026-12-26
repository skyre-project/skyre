// name: Setting_fVolumetricLightingRangeFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d71e0 is the setting "fVolumetricLightingRangeFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d71e0[];

extern "C" void sub_1417c2660() {
    DestroySetting<IniSettings>(DAT_1420d71e0);
}
