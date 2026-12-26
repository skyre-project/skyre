// name: Setting_sTestFile2_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5a20 is the setting "sTestFile2:General")
#include "types/SettingInit.h"
extern "C" char Setting_sTestFile2_General[];
extern "C" void dtor_141796bb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009e270() throw(...) {
    AddSetting<IniSettings>(Setting_sTestFile2_General);
    atexit(dtor_141796bb0);
}
