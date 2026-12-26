// name: Setting_fTweenCamZoomFOVMod_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba760 is the setting "fTweenCamZoomFOVMod:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba760[];
extern "C" void dtor_1417a46d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3b30() throw(...) {
    AddSetting<IniSettings>(desc_1420ba760);
    atexit(dtor_1417a46d0);
}
