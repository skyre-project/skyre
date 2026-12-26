// name: Setting_iSimType_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e2d0 is the setting "iSimType:HAVOK")
#include "types/SettingInit.h"
extern "C" char g_14209e2d0[];
extern "C" void dtor_14174db50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400232c0() throw(...) {
    AddSetting<IniSettings>(g_14209e2d0);
    atexit(dtor_14174db50);
}
