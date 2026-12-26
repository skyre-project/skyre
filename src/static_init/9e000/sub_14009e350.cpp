// name: Setting_sTestFile4_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a50 is the setting "sTestFile4:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile4_General[];
extern "C" void dtor_141796c50();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e350() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile4_General);
    atexit(dtor_141796c50);
}
