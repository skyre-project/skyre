// name: Setting_iUpdateActorsPerFrame_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6aa0 is the setting "iUpdateActorsPerFrame:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6aa0[];
extern "C" void dtor_141799670();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a2400() throw(...) {
    AddSetting<IniSettings>(iUpdateActorsPerFrame_HeadTracking_Setting);
    atexit(dtor_141799670);
}
