// name: Setting_fUILogoModel_AutoRotateSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb500 is the setting "fUILogoModel_AutoRotateSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb500[];
extern "C" void dtor_1417a8ae0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc080() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb500);
    crt_atexit(dtor_1417a8ae0);
}
