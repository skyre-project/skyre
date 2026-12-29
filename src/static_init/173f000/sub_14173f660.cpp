// name: Setting_sBumpFadeColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777d8 is the setting "sBumpFadeColor:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420777d8[];

extern "C" void sub_14173f660() {
    DestroySetting<IniSettings>(sBumpFadeColor_Weather_Setting);
}
