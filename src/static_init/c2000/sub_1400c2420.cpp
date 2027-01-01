// name: Setting_fMapMenuNearClipPlane_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc498 is the setting "fMapMenuNearClipPlane:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc498[];
extern "C" void dtor_1417ac570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2420() throw(...) {
    AddSetting<IniSettings>(desc_1420bc498);
    atexit(dtor_1417ac570);
}
