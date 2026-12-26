// name: Setting_fWorkbenchCameraTranslateY_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba2e0 is the setting "fWorkbenchCameraTranslateY:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba2e0[];
extern "C" void dtor_1417a3720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2240() throw(...) {
    AddSetting<IniSettings>(desc_1420ba2e0);
    atexit(dtor_1417a3720);
}
