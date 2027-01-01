// name: Setting_fMapWorldMaxPitch_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc3e8 is the setting "fMapWorldMaxPitch:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc3e8[];
extern "C" void dtor_1417ac140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1cb0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc3e8);
    atexit(dtor_1417ac140);
}
