// name: Setting_sModsInstallDirectory_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4770 is the setting "sModsInstallDirectory:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4770[];
extern "C" void dtor_141791b30();
extern "C" int atexit(void (*)());

extern "C" void sub_140092000() throw(...) {
    AddSetting<IniSettings>(desc_1420b4770);
    atexit(dtor_141791b30);
}
