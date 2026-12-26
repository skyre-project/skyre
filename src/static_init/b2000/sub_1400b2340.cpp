// name: Setting_fWorkbenchCameraYaw_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba2b0 is the setting "fWorkbenchCameraYaw:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba2b0[];
extern "C" void dtor_1417a37c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2340() throw(...) {
    AddSetting<IniSettings>(desc_1420ba2b0);
    atexit(dtor_1417a37c0);
}
