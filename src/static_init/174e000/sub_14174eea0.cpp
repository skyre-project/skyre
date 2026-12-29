// name: Setting_fSunBaseSize_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8c8 is the setting "fSunBaseSize:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e8c8[];

extern "C" void sub_14174eea0() {
    DestroySetting<IniSettings>(fSunBaseSize_Weather_Setting);
}
