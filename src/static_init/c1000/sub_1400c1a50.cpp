// name: Setting_fMapLocalMouseZoomSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc2f0 is the setting "fMapLocalMouseZoomSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc2f0[];
extern "C" void dtor_1417abfd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1a50() throw(...) {
    AddSetting<IniSettings>(desc_1420bc2f0);
    atexit(dtor_1417abfd0);
}
