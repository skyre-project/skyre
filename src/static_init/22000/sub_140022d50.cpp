// name: Setting_fPoleZOffset_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e1c0 is the setting "fPoleZOffset:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e1c0[];
extern "C" void dtor_14174d760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022d50() throw(...) {
    AddSetting<IniSettings>(g_14209e1c0);
    atexit(dtor_14174d760);
}
