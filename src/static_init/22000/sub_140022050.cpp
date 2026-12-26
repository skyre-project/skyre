// name: Setting_sFileTypeSource_Voice_Init  // src: EXE (the SettingT<INISettingCollection> at 14209cd68 is the setting "sFileTypeSource:Voice")
#include "types/SettingInit.h"
extern "C" char g_14209cd68[];
extern "C" void dtor_14174cdd0();
extern "C" int atexit(void (*)());

extern "C" void sub_140022050() throw(...) {
    AddSetting<IniSettings>(g_14209cd68);
    atexit(dtor_14174cdd0);
}
