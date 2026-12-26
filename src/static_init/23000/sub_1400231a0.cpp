// name: Setting_sHorseConnect_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e1d8 is the setting "sHorseConnect:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e1d8[];
extern "C" void dtor_14174da30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400231a0() throw(...) {
    AddSetting<IniSettings>(g_14209e1d8);
    atexit(dtor_14174da30);
}
