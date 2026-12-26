// name: Setting_sHarnessBoneCart_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e220 is the setting "sHarnessBoneCart:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e220[];
extern "C" void dtor_14174d940();
extern "C" int atexit(void (*)());

extern "C" void sub_140023050() throw(...) {
    AddSetting<IniSettings>(g_14209e220);
    atexit(dtor_14174d940);
}
