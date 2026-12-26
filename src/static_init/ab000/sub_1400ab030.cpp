// name: Setting_fLookGraphY3_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8818 is the setting "fLookGraphY3:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8818[];
extern "C" void dtor_14179f120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ab030() throw(...) {
    AddSetting<IniSettings>(desc_1420b8818);
    atexit(dtor_14179f120);
}
