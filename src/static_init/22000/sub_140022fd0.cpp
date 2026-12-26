// name: Setting_fWheelAngDamp_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e280 is the setting "fWheelAngDamp:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e280[];
extern "C" void dtor_14174d8f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022fd0() throw(...) {
    AddSetting<IniSettings>(g_14209e280);
    atexit(dtor_14174d8f0);
}
