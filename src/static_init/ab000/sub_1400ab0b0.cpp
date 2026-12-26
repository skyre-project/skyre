// name: Setting_fLookGraphY4_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8848 is the setting "fLookGraphY4:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8848[];
extern "C" void dtor_14179f170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab0b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8848);
    atexit(dtor_14179f170);
}
