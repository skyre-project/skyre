// name: Setting_fTweenCamZoomSpeed_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba778 is the setting "fTweenCamZoomSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba778[];
extern "C" void dtor_1417a4720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3bb0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba778);
    atexit(dtor_1417a4720);
}
