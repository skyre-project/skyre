// name: Setting_fCharControllerCheckHeightOffset_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba460 is the setting "fCharControllerCheckHeightOffset:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba460[];
extern "C" void dtor_1417a3cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2b70() throw(...) {
    AddSetting<IniSettings>(desc_1420ba460);
    atexit(dtor_1417a3cd0);
}
