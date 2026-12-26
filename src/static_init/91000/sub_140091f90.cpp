// name: Setting_sModsDownloadDirectory_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4758 is the setting "sModsDownloadDirectory:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4758[];
extern "C" void dtor_141791ae0();
extern "C" int atexit(void (*)());

extern "C" void sub_140091f90() throw(...) {
    AddSetting<IniSettings>(desc_1420b4758);
    atexit(dtor_141791ae0);
}
