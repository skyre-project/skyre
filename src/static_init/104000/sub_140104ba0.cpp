// name: Setting_uIBLFBlurRadiusY_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85e0 is the setting "uIBLFBlurRadiusY:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85e0[];
extern "C" void dtor_1417c4110();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104ba0() throw(...) {
    AddSetting<IniSettings>(uIBLFBlurRadiusY_Display_Setting);
    crt_atexit(dtor_1417c4110);
}
