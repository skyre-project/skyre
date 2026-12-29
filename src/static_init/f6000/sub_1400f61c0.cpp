// name: Setting_uiDefaultNumSearchResults_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fd8 is the setting "uiDefaultNumSearchResults:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4fd8[];
extern "C" void dtor_1417b7e50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f61c0() throw(...) {
    AddSetting<IniSettings>(uiDefaultNumSearchResults_Bethesda_net_Setting);
    crt_atexit(dtor_1417b7e50);
}
