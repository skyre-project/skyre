// name: Setting_f1stVertDampeningSpringConstant_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba090 is the setting "f1stVertDampeningSpringConstant:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba090[];
extern "C" void dtor_1417a32b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1a90() throw(...) {
    AddSetting<IniSettings>(desc_1420ba090);
    atexit(dtor_1417a32b0);
}
