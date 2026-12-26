// name: Setting_fChaseCameraSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba6d0 is the setting "fChaseCameraSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba6d0[];
extern "C" void dtor_1417a3fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2fb0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba6d0);
    atexit(dtor_1417a3fa0);
}
