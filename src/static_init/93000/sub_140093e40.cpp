// name: Setting_sCreationsDownloadDirectory_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4ce0 is the setting "sCreationsDownloadDirectory:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4ce0[];
extern "C" void dtor_141792aa0();
extern "C" int atexit(void (*)());

extern "C" void sub_140093e40() throw(...) {
    AddSetting<IniSettings>(desc_1420b4ce0);
    atexit(dtor_141792aa0);
}
