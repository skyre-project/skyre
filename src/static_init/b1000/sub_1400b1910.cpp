// name: Setting_f1stPitchOffsetSixaxisMaxLag_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba1b0 is the setting "f1stPitchOffsetSixaxisMaxLag:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba1b0[];
extern "C" void dtor_1417a31c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1910() throw(...) {
    AddSetting<IniSettings>(desc_1420ba1b0);
    atexit(dtor_1417a31c0);
}
