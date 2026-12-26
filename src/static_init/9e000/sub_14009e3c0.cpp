// name: Setting_sTestFile5_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a68 is the setting "sTestFile5:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile5_General[];
extern "C" void dtor_141796ca0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e3c0() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile5_General);
    atexit(dtor_141796ca0);
}
