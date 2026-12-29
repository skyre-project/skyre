// name: Setting_fUILogoModel_MouseToPanSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb578 is the setting "fUILogoModel_MouseToPanSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb578[];
extern "C" void dtor_1417a8bd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc200() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_MouseToPanSpeed_Interface_Setting);
    crt_atexit(dtor_1417a8bd0);
}
