// name: Setting_uIBLFBlurRadiusX_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85c8 is the setting "uIBLFBlurRadiusX:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85c8[];
extern "C" void dtor_1417c40c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104b30() throw(...) {
    AddSetting<IniSettings>(uIBLFBlurRadiusX_Display_Setting);
    crt_atexit(dtor_1417c40c0);
}
