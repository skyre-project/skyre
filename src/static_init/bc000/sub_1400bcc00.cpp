// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdNear_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb770 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdNear:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb770[];
extern "C" void dtor_1417a9210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bcc00() throw(...) {
    AddSetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomThresholdNear_Interface_Setting);
    crt_atexit(dtor_1417a9210);
}
