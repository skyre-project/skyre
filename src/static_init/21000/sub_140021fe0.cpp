// name: Setting_sFileTypeLip_Voice_Init  // src: EXE (the SettingT<INISettingCollection> at 14209cd80 is the setting "sFileTypeLip:Voice")
#include "types/SettingInit.h"
extern "C" char g_14209cd80[];
extern "C" void dtor_14174cd80();
extern "C" int atexit(void (*)());

extern "C" void sub_140021fe0() throw(...) {
    AddSetting<IniSettings>(g_14209cd80);
    atexit(dtor_14174cd80);
}
