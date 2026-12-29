// name: Setting_fSunBoost_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8f8 is the setting "fSunBoost:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e8f8[];

extern "C" void sub_14174eef0() {
    DestroySetting<IniSettings>(fSunBoost_Weather_Setting);
}
