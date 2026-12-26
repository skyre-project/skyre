// name: Setting_sTestFile9_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ac8 is the setting "sTestFile9:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile9_General[];
extern "C" void dtor_141796de0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e580() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile9_General);
    atexit(dtor_141796de0);
}
