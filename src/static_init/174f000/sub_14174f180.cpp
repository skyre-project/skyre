// name: Setting_fSunGlareMultiplier_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e9b8 is the setting "fSunGlareMultiplier:Weather")
#include "types/SettingInit.h"
extern "C" char DAT_14209e9b8[];

extern "C" void sub_14174f180() {
    DestroySetting<IniSettings>(DAT_14209e9b8);
}
