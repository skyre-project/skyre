// name: Setting_fMapLocalMousePanSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc320 is the setting "fMapLocalMousePanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc320[];
extern "C" void dtor_1417abf80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c19d0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc320);
    atexit(dtor_1417abf80);
}
