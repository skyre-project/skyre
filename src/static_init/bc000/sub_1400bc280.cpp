// name: Setting_fUILogoModel_MouseToRotateSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb518 is the setting "fUILogoModel_MouseToRotateSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb518[];
extern "C" void dtor_1417a8c20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc280() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_MouseToRotateSpeed_Interface_Setting);
    crt_atexit(dtor_1417a8c20);
}
