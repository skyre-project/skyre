// name: Setting_fUILogoModel_FadeSecs_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb4e8 is the setting "fUILogoModel_FadeSecs:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb4e8[];
extern "C" void dtor_1417a8b30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc100() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_FadeSecs_Interface_Setting);
    crt_atexit(dtor_1417a8b30);
}
