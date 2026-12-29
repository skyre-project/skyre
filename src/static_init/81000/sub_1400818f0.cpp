// name: Setting_iEnumRefsAllowedPerFrame_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0ed8 is the setting "iEnumRefsAllowedPerFrame:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ed8[];
extern "C" void dtor_14178ae00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400818f0() throw(...) {
    AddSetting<IniSettings>(iEnumRefsAllowedPerFrame_General_Setting);
    crt_atexit(dtor_14178ae00);
}
