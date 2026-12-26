// name: Setting_iMaxViewCasterPicksGamebryo_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e520 is the setting "iMaxViewCasterPicksGamebryo:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksGamebryo_Interface[];
extern "C" void dtor_14174deb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400237d0() throw(...) {
    AddSetting<IniSettings>(Setting_iMaxViewCasterPicksGamebryo_Interface);
    atexit(dtor_14174deb0);
}
