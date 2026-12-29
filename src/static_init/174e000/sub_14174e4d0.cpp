// name: Setting_bPrecipitation_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e838 is the setting "bPrecipitation:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e838[];

extern "C" void sub_14174e4d0() {
    DestroySetting<IniSettings>(bPrecipitation_Weather_Setting);
}
