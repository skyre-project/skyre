// name: Setting_fTipImpulse_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e028 is the setting "fTipImpulse:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e028[];
extern "C" void dtor_14174d8a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022f50() throw(...) {
    AddSetting<IniSettings>(g_14209e028);
    atexit(dtor_14174d8a0);
}
