// name: Setting_uiMemoryLevelLoading_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b63b0 is the setting "uiMemoryLevelLoading:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b63b0[];
extern "C" void dtor_1417979e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0060() throw(...) {
    AddSetting<IniSettings>(desc_1420b63b0);
    atexit(dtor_1417979e0);
}
