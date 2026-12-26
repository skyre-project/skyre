// name: Setting_fUILogoModel_MouseThreshold_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb530 is the setting "fUILogoModel_MouseThreshold:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb530[];
extern "C" void dtor_1417a8b80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc180() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb530);
    crt_atexit(dtor_1417a8b80);
}
