// name: Setting_fVolumetricLightingIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d70d8 is the setting "fVolumetricLightingIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d70d8[];

extern "C" void sub_1417c2570() {
    DestroySetting<IniSettings>(fVolumetricLightingIntensity_Display_Setting);
}
