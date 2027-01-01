// name: Setting_fWorldMapMaximumDepthBlur_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc630 is the setting "fWorldMapMaximumDepthBlur:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc630[];
extern "C" void dtor_1417aca10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2c50() throw(...) {
    AddSetting<IniSettings>(desc_1420bc630);
    atexit(dtor_1417aca10);
}
