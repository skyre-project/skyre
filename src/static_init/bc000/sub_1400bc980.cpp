// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb740 is the setting "fUIMistMenu_LogoOnscreenPanThresholdX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb740[];
extern "C" void dtor_1417a9080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc980() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb740);
    crt_atexit(dtor_1417a9080);
}
