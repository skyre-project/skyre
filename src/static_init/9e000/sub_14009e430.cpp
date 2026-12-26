// name: Setting_sTestFile6_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a80 is the setting "sTestFile6:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile6_General[];
extern "C" void dtor_141796cf0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e430() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile6_General);
    atexit(dtor_141796cf0);
}
