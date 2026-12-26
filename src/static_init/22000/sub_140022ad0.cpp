// name: Setting_fHorseOffsetZ_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e070 is the setting "fHorseOffsetZ:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e070[];
extern "C" void dtor_14174d5d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022ad0() throw(...) {
    AddSetting<IniSettings>(g_14209e070);
    atexit(dtor_14174d5d0);
}
