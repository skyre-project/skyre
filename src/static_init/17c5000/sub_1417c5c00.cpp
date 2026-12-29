// name: Setting_fWaterSSRIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e68 is the setting "fWaterSSRIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e68[];

extern "C" void sub_1417c5c00() {
    DestroySetting<IniSettings>(fWaterSSRIntensity_Display_Setting);
}
