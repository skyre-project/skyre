// name: Setting_f1stPitchOffsetSixaxisMaxSnapDelta_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba1c8 is the setting "f1stPitchOffsetSixaxisMaxSnapDelta:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba1c8[];
extern "C" void dtor_1417a3210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1990() throw(...) {
    AddSetting<IniSettings>(desc_1420ba1c8);
    atexit(dtor_1417a3210);
}
