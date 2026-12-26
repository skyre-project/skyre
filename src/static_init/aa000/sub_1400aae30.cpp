// name: Setting_fLookGraphX3_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8800 is the setting "fLookGraphX3:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8800[];
extern "C" void dtor_14179efe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aae30() throw(...) {
    AddSetting<IniSettings>(desc_1420b8800);
    atexit(dtor_14179efe0);
}
