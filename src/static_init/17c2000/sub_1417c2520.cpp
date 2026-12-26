// name: Setting_fVolumetricLightingDensityScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7168 is the setting "fVolumetricLightingDensityScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7168[];

extern "C" void sub_1417c2520() {
    DestroySetting<IniSettings>(DAT_1420d7168);
}
