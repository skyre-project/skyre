// name: Setting_bUseFuzzyPicking_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e490 is the setting "bUseFuzzyPicking:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_bUseFuzzyPicking_Interface[];

extern "C" void sub_14174dd20() {
    DestroySetting<IniSettings>(Setting_bUseFuzzyPicking_Interface);
}
