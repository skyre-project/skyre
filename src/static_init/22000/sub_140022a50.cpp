// name: Setting_fHorseOffsetY_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e058 is the setting "fHorseOffsetY:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e058[];
extern "C" void dtor_14174d580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022a50() throw(...) {
    AddSetting<IniSettings>(g_14209e058);
    atexit(dtor_14174d580);
}
