// name: Setting_iAnimatedTransitionMillis_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba4c0 is the setting "iAnimatedTransitionMillis:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba4c0[];
extern "C" void dtor_1417a3e10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2d70() throw(...) {
    AddSetting<IniSettings>(desc_1420ba4c0);
    atexit(dtor_1417a3e10);
}
