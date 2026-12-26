// name: Setting_iBleedoutTransitionMillis_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba4a8 is the setting "iBleedoutTransitionMillis:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba4a8[];
extern "C" void dtor_1417a3e60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2de0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba4a8);
    atexit(dtor_1417a3e60);
}
