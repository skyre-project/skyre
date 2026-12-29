// name: Setting_fUILogoModel_ThumbstickToPanSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb590 is the setting "fUILogoModel_ThumbstickToPanSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb590[];
extern "C" void dtor_1417a8d10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc400() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_ThumbstickToPanSpeed_Interface_Setting);
    crt_atexit(dtor_1417a8d10);
}
