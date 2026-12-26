// name: Setting_fSunGlareSize_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8e0 is the setting "fSunGlareSize:Weather")
#include "types/SettingInit.h"
extern "C" char DAT_14209e8e0[];

extern "C" void sub_14174ef40() {
    DestroySetting<IniSettings>(DAT_14209e8e0);
}
