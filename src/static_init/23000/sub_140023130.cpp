// name: Setting_sHarnessBoneRight_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e208 is the setting "sHarnessBoneRight:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e208[];
extern "C" void dtor_14174d9e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140023130() throw(...) {
    AddSetting<IniSettings>(g_14209e208);
    atexit(dtor_14174d9e0);
}
