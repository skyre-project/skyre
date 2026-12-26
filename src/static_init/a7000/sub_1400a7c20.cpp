// name: Setting_bParallelAnimUpdate_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7ff8 is the setting "bParallelAnimUpdate:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7ff8[];
extern "C" void dtor_14179d5f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7c20() throw(...) {
    AddSetting<IniSettings>(desc_1420b7ff8);
    atexit(dtor_14179d5f0);
}
