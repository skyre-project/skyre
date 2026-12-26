// name: Setting_f1stVertDampeningVelocityDampening_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba0a8 is the setting "f1stVertDampeningVelocityDampening:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba0a8[];
extern "C" void dtor_1417a3300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1b10() throw(...) {
    AddSetting<IniSettings>(desc_1420ba0a8);
    atexit(dtor_1417a3300);
}
