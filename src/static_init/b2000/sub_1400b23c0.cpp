// name: Setting_fWorkbenchCameraZoom_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba280 is the setting "fWorkbenchCameraZoom:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba280[];
extern "C" void dtor_1417a3810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b23c0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba280);
    atexit(dtor_1417a3810);
}
