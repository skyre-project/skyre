// name: Setting_bBackgroundLoadVMData_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142078f20 is the setting "bBackgroundLoadVMData:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142078f20[];
extern "C" void Setting_bBackgroundLoadVMData_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ef70() throw(...) {
    AddSetting<IniSettings>(g_vftable_142078f20);
    atexit(Setting_bBackgroundLoadVMData_General_AtExit);
}
