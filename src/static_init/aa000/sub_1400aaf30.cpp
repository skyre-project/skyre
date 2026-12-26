// name: Setting_fLookGraphY1_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b87b8 is the setting "fLookGraphY1:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b87b8[];
extern "C" void dtor_14179f080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aaf30() throw(...) {
    AddSetting<IniSettings>(desc_1420b87b8);
    atexit(dtor_14179f080);
}
