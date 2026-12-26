// name: Setting_fAlphaReduce_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777f0 is the setting "fAlphaReduce:Weather")
#include "types/SettingInit.h"
extern "C" char DAT_1420777f0[];

extern "C" void sub_14173ee20() {
    DestroySetting<IniSettings>(DAT_1420777f0);
}
