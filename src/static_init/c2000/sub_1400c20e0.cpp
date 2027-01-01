// name: Setting_fMapZoomMouseSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc460 is the setting "fMapZoomMouseSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc460[];
extern "C" void dtor_1417ac3d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c20e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc460);
    atexit(dtor_1417ac3d0);
}
