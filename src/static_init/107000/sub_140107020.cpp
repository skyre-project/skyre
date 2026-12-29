// name: Setting_bEnableSnowRimLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e30 is the setting "bEnableSnowRimLighting:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e30[];
extern "C" void dtor_1417c5840();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140107020() throw(...) {
    AddSetting<IniSettings>(bEnableSnowRimLighting_Display_Setting);
    crt_atexit(dtor_1417c5840);
}
