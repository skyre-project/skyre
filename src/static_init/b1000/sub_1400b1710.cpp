// name: Setting_f1stPitchOffsetMultOffAccel_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba150 is the setting "f1stPitchOffsetMultOffAccel:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba150[];
extern "C" void dtor_1417a3080();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1710() throw(...) {
    AddSetting<IniSettings>(desc_1420ba150);
    atexit(dtor_1417a3080);
}
