// name: Setting_f1stPitchOffsetMultOffMaxSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba168 is the setting "f1stPitchOffsetMultOffMaxSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba168[];
extern "C" void dtor_1417a30d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1790() throw(...) {
    AddSetting<IniSettings>(desc_1420ba168);
    atexit(dtor_1417a30d0);
}
