// name: Setting_sLerpCloseColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777c0 is the setting "sLerpCloseColor:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420777c0[];

extern "C" void sub_14173f7a0() {
    DestroySetting<IniSettings>(sLerpCloseColor_Weather_Setting);
}
