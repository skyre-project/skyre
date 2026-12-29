// name: Setting_sAccountsURL_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d50f0 is the setting "sAccountsURL:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d50f0[];
extern "C" void dtor_1417b8290();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6640() throw(...) {
    AddSetting<IniSettings>(sAccountsURL_Bethesda_net_Setting);
    crt_atexit(dtor_1417b8290);
}
