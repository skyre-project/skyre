// name: Setting_sEnvironment_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4dd0 is the setting "sEnvironment:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4dd0[];
extern "C" void dtor_1417b7d40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f5f50() throw(...) {
    AddSetting<IniSettings>(sEnvironment_Bethesda_net_Setting);
    crt_atexit(dtor_1417b7d40);
}
