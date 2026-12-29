// name: Setting_fAlphaReduce_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777f0 is the setting "fAlphaReduce:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420777f0[];

extern "C" void sub_14173ee20() {
    DestroySetting<IniSettings>(fAlphaReduce_Weather_Setting);
}
