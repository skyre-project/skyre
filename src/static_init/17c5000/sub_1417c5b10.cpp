// name: Setting_fSnowRimLightIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8de8 is the setting "fSnowRimLightIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8de8[];

extern "C" void sub_1417c5b10() {
    DestroySetting<IniSettings>(DAT_1420d8de8);
}
