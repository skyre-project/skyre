// name: Setting_fMapMenuOverlayNormalSnowStrength_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc5d0 is the setting "fMapMenuOverlayNormalSnowStrength:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc5d0[];
extern "C" void dtor_1417ac7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c28d0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc5d0);
    atexit(dtor_1417ac7e0);
}
