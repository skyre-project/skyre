// name: Setting_fControllerTetherLen_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1e28 is the setting "fControllerTetherLen:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1e28[];
extern "C" void dtor_1417b43d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebaa0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1e28);
    atexit(dtor_1417b43d0);
}
