// name: Setting_bDisableAutoVanityMode_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba3e8 is the setting "bDisableAutoVanityMode:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba3e8[];
extern "C" void dtor_1417a3af0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2890() throw(...) {
    AddSetting<IniSettings>(desc_1420ba3e8);
    atexit(dtor_1417a3af0);
}
