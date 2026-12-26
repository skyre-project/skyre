// name: Setting_fFirstPersonSittingAngleLimit_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba078 is the setting "fFirstPersonSittingAngleLimit:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba078[];
extern "C" void dtor_1417a33a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b1c10() throw(...) {
    AddSetting<IniSettings>(desc_1420ba078);
    atexit(dtor_1417a33a0);
}
