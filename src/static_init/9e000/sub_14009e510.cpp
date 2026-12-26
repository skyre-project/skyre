// name: Setting_sTestFile8_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5ab0 is the setting "sTestFile8:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile8_General[];
extern "C" void dtor_141796d90();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e510() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile8_General);
    atexit(dtor_141796d90);
}
