// name: Setting_bEnableAutoDynamicResolution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5870 is the setting "bEnableAutoDynamicResolution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5870[];
extern "C" void dtor_141795060();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bba0() throw(...) {
    AddSetting<IniSettings>(bEnableAutoDynamicResolution_Display_Setting);
    crt_atexit(dtor_141795060);
}
