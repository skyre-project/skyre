// name: Setting_bEnableSnowMask_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8da0 is the setting "bEnableSnowMask:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8da0[];
extern "C" void dtor_1417c57f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106fb0() throw(...) {
    AddSetting<IniSettings>(bEnableSnowMask_Display_Setting);
    crt_atexit(dtor_1417c57f0);
}
