// name: Setting_sTestFile1_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a08 is the setting "sTestFile1:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile1_General[];
extern "C" void dtor_141796b60();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e200() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile1_General);
    atexit(dtor_141796b60);
}
