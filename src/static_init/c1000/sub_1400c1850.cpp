// name: Setting_fMapLocalGamepadZoomSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc2d8 is the setting "fMapLocalGamepadZoomSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc2d8[];
extern "C" void dtor_1417abe90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1850() throw(...) {
    AddSetting<IniSettings>(desc_1420bc2d8);
    atexit(dtor_1417abe90);
}
