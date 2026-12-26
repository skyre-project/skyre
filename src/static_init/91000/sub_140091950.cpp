// name: Setting_sDeveloperUsername_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4248 is the setting "sDeveloperUsername:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4248[];
extern "C" void dtor_141791290();
extern "C" int atexit(void (*)());

extern "C" void sub_140091950() throw(...) {
    AddSetting<IniSettings>(desc_1420b4248);
    atexit(dtor_141791290);
}
