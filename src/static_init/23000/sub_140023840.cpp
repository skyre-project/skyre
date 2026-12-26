// name: Setting_iMaxViewCasterPicksHavok_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e508 is the setting "iMaxViewCasterPicksHavok:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksHavok_Interface[];
extern "C" void dtor_14174df00();
extern "C" int atexit(void (*)());

extern "C" void sub_140023840() throw(...) {
    AddSetting<IniSettings>(Setting_iMaxViewCasterPicksHavok_Interface);
    atexit(dtor_14174df00);
}
