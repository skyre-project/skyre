// name: Setting_fCartLimitMax_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e118 is the setting "fCartLimitMax:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e118[];
extern "C" void dtor_14174d260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022550() throw(...) {
    AddSetting<IniSettings>(g_14209e118);
    atexit(dtor_14174d260);
}
