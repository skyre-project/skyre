// name: Setting_fPitchZoomOutMaxDist_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba688 is the setting "fPitchZoomOutMaxDist:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba688[];
extern "C" void dtor_1417a43b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3630() throw(...) {
    AddSetting<IniSettings>(desc_1420ba688);
    atexit(dtor_1417a43b0);
}
