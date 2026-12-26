// name: Setting_bVolumetricLightingDisableInterior_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7120 is the setting "bVolumetricLightingDisableInterior:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7120[];

extern "C" void sub_1417c2340() {
    DestroySetting<IniSettings>(DAT_1420d7120);
}
