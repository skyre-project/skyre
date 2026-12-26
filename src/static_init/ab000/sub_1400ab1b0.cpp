// name: Setting_fLookTimeNormalizingFloorFramerate_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8608 is the setting "fLookTimeNormalizingFloorFramerate:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8608[];
extern "C" void dtor_14179f210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab1b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8608);
    atexit(dtor_14179f210);
}
