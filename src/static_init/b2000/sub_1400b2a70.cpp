// name: Setting_fCameraCasterSize_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba418 is the setting "fCameraCasterSize:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba418[];
extern "C" void dtor_1417a3c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2a70() throw(...) {
    AddSetting<IniSettings>(desc_1420ba418);
    atexit(dtor_1417a3c30);
}
