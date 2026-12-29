// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb758 is the setting "fUIMistMenu_LogoOnscreenPanThresholdY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb758[];
extern "C" void dtor_1417a90d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bca00() throw(...) {
    AddSetting<IniSettings>(fUIMistMenu_LogoOnscreenPanThresholdY_Interface_Setting);
    crt_atexit(dtor_1417a90d0);
}
