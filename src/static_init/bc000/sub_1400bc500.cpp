// name: Setting_fUILogoModel_ThumbstickToZoomSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb5c0 is the setting "fUILogoModel_ThumbstickToZoomSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb5c0[];
extern "C" void dtor_1417a8db0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc500() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_ThumbstickToZoomSpeed_Interface_Setting);
    crt_atexit(dtor_1417a8db0);
}
