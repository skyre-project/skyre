// name: Setting_fVolumetricLightingWindSpeedScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7180 is the setting "fVolumetricLightingWindSpeedScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7180[];

extern "C" void sub_1417c2750() {
    DestroySetting<IniSettings>(fVolumetricLightingWindSpeedScale_Display_Setting);
}
