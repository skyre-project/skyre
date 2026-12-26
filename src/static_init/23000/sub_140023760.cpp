// name: Setting_iMaxViewCasterPicksFuzzy_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e4f0 is the setting "iMaxViewCasterPicksFuzzy:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_iMaxViewCasterPicksFuzzy_Interface[];
extern "C" void dtor_14174de60();
extern "C" int atexit(void (*)());

extern "C" void sub_140023760() throw(...) {
    AddSetting<IniSettings>(Setting_iMaxViewCasterPicksFuzzy_Interface);
    atexit(dtor_14174de60);
}
