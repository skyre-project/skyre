// name: Setting_fLookGraphCoefficient3_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b84e8 is the setting "fLookGraphCoefficient3:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b84e8[];
extern "C" void dtor_14179eea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aac30() throw(...) {
    AddSetting<IniSettings>(desc_1420b84e8);
    atexit(dtor_14179eea0);
}
