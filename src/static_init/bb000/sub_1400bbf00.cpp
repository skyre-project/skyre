// name: Setting_fUIAltLogoModel_TranslateX_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb488 is the setting "fUIAltLogoModel_TranslateX_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb488[];
extern "C" void dtor_1417a89f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbf00() throw(...) {
    AddSetting<IniSettings>(fUIAltLogoModel_TranslateX_G_Interface_Setting);
    crt_atexit(dtor_1417a89f0);
}
