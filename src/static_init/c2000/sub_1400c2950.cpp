// name: Setting_fMapMenuOverlayNormalStrength_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc5b8 is the setting "fMapMenuOverlayNormalStrength:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc5b8[];
extern "C" void dtor_1417ac830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2950() throw(...) {
    AddSetting<IniSettings>(desc_1420bc5b8);
    atexit(dtor_1417ac830);
}
