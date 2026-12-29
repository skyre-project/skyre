// name: Setting_bFogEnabled_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e850 is the setting "bFogEnabled:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e850[];

extern "C" void sub_14174e480() {
    DestroySetting<IniSettings>(bFogEnabled_Weather_Setting);
}
