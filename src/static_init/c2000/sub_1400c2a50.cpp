// name: Setting_fMapMenuOverlaySnowScale_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc600 is the setting "fMapMenuOverlaySnowScale:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc600[];
extern "C" void dtor_1417ac8d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2a50() throw(...) {
    AddSetting<IniSettings>(desc_1420bc600);
    atexit(dtor_1417ac8d0);
}
