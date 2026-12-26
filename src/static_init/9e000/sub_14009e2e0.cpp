// name: Setting_sTestFile3_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a38 is the setting "sTestFile3:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile3_General[];
extern "C" void dtor_141796c00();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e2e0() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile3_General);
    atexit(dtor_141796c00);
}
