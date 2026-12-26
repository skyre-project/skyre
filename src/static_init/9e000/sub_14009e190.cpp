// name: Setting_sTestFile10_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ae0 is the setting "sTestFile10:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile10_General[];
extern "C" void dtor_141796b10();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e190() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile10_General);
    atexit(dtor_141796b10);
}
