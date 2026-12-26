// name: Setting_f1stPitchOffsetMultOnAccel_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba120 is the setting "f1stPitchOffsetMultOnAccel:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba120[];
extern "C" void dtor_1417a3120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1810() throw(...) {
    AddSetting<IniSettings>(desc_1420ba120);
    atexit(dtor_1417a3120);
}
