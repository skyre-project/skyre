// name: Setting_fWorkbenchCameraTranslateX_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba2c8 is the setting "fWorkbenchCameraTranslateX:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba2c8[];
extern "C" void dtor_1417a36d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b21c0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba2c8);
    atexit(dtor_1417a36d0);
}
