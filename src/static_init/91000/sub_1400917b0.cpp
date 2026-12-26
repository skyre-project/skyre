// name: Setting_bModShowDownloadInsteadOfInstallLimit_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4278 is the setting "bModShowDownloadInsteadOfInstallLimit:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4278[];
extern "C" void dtor_1417911a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400917b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4278);
    atexit(dtor_1417911a0);
}
