// name: Setting_bSAOApplyFog_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8860 is the setting "bSAOApplyFog:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8860[];
extern "C" void dtor_1417c45c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401052a0() throw(...) {
    AddSetting<IniSettings>(bSAOApplyFog_Display_Setting);
    crt_atexit(dtor_1417c45c0);
}
