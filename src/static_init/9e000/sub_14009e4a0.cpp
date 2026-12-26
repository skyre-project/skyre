// name: Setting_sTestFile7_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a98 is the setting "sTestFile7:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile7_General[];
extern "C" void dtor_141796d40();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e4a0() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile7_General);
    atexit(dtor_141796d40);
}
