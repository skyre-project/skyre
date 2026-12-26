// name: Setting_fWorkbenchCameraPitch_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba298 is the setting "fWorkbenchCameraPitch:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba298[];
extern "C" void dtor_1417a3680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2140() throw(...) {
    AddSetting<IniSettings>(desc_1420ba298);
    atexit(dtor_1417a3680);
}
