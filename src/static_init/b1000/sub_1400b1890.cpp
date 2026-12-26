// name: Setting_f1stPitchOffsetMultOnMaxSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba138 is the setting "f1stPitchOffsetMultOnMaxSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba138[];
extern "C" void dtor_1417a3170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1890() throw(...) {
    AddSetting<IniSettings>(desc_1420ba138);
    atexit(dtor_1417a3170);
}
