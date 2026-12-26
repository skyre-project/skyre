// name: Setting_fWorkbenchCameraTranslateZ_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba2f8 is the setting "fWorkbenchCameraTranslateZ:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba2f8[];
extern "C" void dtor_1417a3770();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b22c0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba2f8);
    atexit(dtor_1417a3770);
}
