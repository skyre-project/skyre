// name: Setting_fMass_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e268 is the setting "fMass:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e268[];
extern "C" void dtor_14174d710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022cd0() throw(...) {
    AddSetting<IniSettings>(g_14209e268);
    atexit(dtor_14174d710);
}
