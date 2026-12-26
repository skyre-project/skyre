// name: Setting_f1stHorzDampeningSpringConstant_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba0c0 is the setting "f1stHorzDampeningSpringConstant:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba0c0[];
extern "C" void dtor_1417a2f40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1510() throw(...) {
    AddSetting<IniSettings>(desc_1420ba0c0);
    atexit(dtor_1417a2f40);
}
