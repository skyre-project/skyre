// name: Setting_fTetherOffsetZ_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e178 is the setting "fTetherOffsetZ:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e178[];
extern "C" void dtor_14174d850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022ed0() throw(...) {
    AddSetting<IniSettings>(g_14209e178);
    atexit(dtor_14174d850);
}
