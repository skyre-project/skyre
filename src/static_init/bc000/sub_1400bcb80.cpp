// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdFar_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb788 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdFar:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb788[];
extern "C" void dtor_1417a91c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bcb80() throw(...) {
    AddSetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomThresholdFar_Interface_Setting);
    crt_atexit(dtor_1417a91c0);
}
