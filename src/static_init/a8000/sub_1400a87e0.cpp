// name: Setting_fControllerSampleThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b80d8 is the setting "fControllerSampleThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b80d8[];
extern "C" void dtor_14179dc00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a87e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b80d8);
    atexit(dtor_14179dc00);
}
