// name: Setting_fUIAltLogoModel_TranslateZ_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb4b8 is the setting "fUIAltLogoModel_TranslateZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb4b8[];
extern "C" void dtor_1417a8a90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc000() throw(...) {
    AddSetting<IniSettings>(fUIAltLogoModel_TranslateZ_G_Interface_Setting);
    crt_atexit(dtor_1417a8a90);
}
