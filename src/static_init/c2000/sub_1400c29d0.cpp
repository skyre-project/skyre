// name: Setting_fMapMenuOverlayScale_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc5e8 is the setting "fMapMenuOverlayScale:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc5e8[];
extern "C" void dtor_1417ac880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c29d0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc5e8);
    atexit(dtor_1417ac880);
}
