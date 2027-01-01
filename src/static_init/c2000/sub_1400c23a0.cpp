// name: Setting_fMapLoopFadeTimeSeconds_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc510 is the setting "fMapLoopFadeTimeSeconds:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc510[];
extern "C" void dtor_1417ac520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c23a0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc510);
    atexit(dtor_1417ac520);
}
