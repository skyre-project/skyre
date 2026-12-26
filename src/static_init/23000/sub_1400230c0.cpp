// name: Setting_sHarnessBoneLeft_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e1f0 is the setting "sHarnessBoneLeft:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e1f0[];
extern "C" void dtor_14174d990();
extern "C" int atexit(void (*)());

extern "C" void sub_1400230c0() throw(...) {
    AddSetting<IniSettings>(g_14209e1f0);
    atexit(dtor_14174d990);
}
