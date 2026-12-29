// name: Setting_iUpdateDetectionsAllowedPerFrame_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0ef0 is the setting "iUpdateDetectionsAllowedPerFrame:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ef0[];
extern "C" void dtor_14178aef0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081a40() throw(...) {
    AddSetting<IniSettings>(iUpdateDetectionsAllowedPerFrame_General_Setting);
    crt_atexit(dtor_14178aef0);
}
