// name: Setting_fMapLocalGamepadPanSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc308 is the setting "fMapLocalGamepadPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc308[];
extern "C" void dtor_1417abe40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c17d0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc308);
    atexit(dtor_1417abe40);
}
