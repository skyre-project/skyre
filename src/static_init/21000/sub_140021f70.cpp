// name: Setting_sFileTypeLTF_Voice_Init  // src: EXE (the SettingT<INISettingCollection> at 14209cd98 is the setting "sFileTypeLTF:Voice")
#include "types/SettingInit.h"
extern "C" char g_14209cd98[];
extern "C" void dtor_14174cd30();
extern "C" int atexit(void (*)());

extern "C" void sub_140021f70() throw(...) {
    AddSetting<IniSettings>(g_14209cd98);
    atexit(dtor_14174cd30);
}
