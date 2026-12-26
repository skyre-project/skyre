// name: Setting_bUseFuzzyPicking_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e490 is the setting "bUseFuzzyPicking:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_bUseFuzzyPicking_Interface[];
extern "C" void dtor_14174dd20();
extern "C" int atexit(void (*)());

extern "C" void sub_140023570() throw(...) {
    AddSetting<IniSettings>(Setting_bUseFuzzyPicking_Interface);
    atexit(dtor_14174dd20);
}
