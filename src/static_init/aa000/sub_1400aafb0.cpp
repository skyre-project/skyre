// name: Setting_fLookGraphY2_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b87e8 is the setting "fLookGraphY2:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b87e8[];
extern "C" void dtor_14179f0d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aafb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b87e8);
    atexit(dtor_14179f0d0);
}
