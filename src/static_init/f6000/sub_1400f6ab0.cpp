// name: Setting_bEnableBNetDebugOutput_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d5108 is the setting "bEnableBNetDebugOutput:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d5108[];
extern "C" void dtor_1417b8320();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f6ab0() throw(...) {
    AddSetting<IniSettings>(bEnableBNetDebugOutput_Bethesda_net_Setting);
    crt_atexit(dtor_1417b8320);
}
