// name: Setting_fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb7a0 is the setting "fUIMistMenu_LogoOnscreenZoomMinFOV:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7a0[];
extern "C" void dtor_1417a9170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bcb00() throw(...) {
    AddSetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomMinFOV_Interface_Setting);
    crt_atexit(dtor_1417a9170);
}
