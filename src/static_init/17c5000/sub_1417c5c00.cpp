// name: Setting_fWaterSSRIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e68 is the setting "fWaterSSRIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8e68[];

extern "C" void sub_1417c5c00() {
    DestroySetting<IniSettings>(DAT_1420d8e68);
}
