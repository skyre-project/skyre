// name: Setting_fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb7b8 is the setting "fUIMistMenu_LogoOnscreenZoomMaxFOV:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7b8[];
extern "C" void dtor_1417a9120();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bca80() throw(...) {
    AddSetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_Setting);
    crt_atexit(dtor_1417a9120);
}
