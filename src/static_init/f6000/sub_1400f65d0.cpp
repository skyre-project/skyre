// name: Setting_iBethesdaEntitlementsProductId_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d50d8 is the setting "iBethesdaEntitlementsProductId:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d50d8[];
extern "C" void dtor_1417b8240();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f65d0() throw(...) {
    AddSetting<IniSettings>(iBethesdaEntitlementsProductId_Bethesda_net_Setting);
    crt_atexit(dtor_1417b8240);
}
