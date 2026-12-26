// name: Setting_f1stHorzDampeningVelocityDampening_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba0d8 is the setting "f1stHorzDampeningVelocityDampening:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba0d8[];
extern "C" void dtor_1417a2f90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1590() throw(...) {
    AddSetting<IniSettings>(desc_1420ba0d8);
    atexit(dtor_1417a2f90);
}
